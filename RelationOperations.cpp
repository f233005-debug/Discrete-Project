#define _CRT_SECURE_NO_WARNINGS
#include "RelationOperations.h"
#include <iostream>
#include <cstring>

Relation::Relation() : size(0) {}

void Relation::addPair(const char* first, const char* second) {
    if (size < MAX_PAIRS) {
        strncpy(pairs[size].first, first, 49);
        strncpy(pairs[size].second, second, 49);
        pairs[size].first[49] = '\0';
        pairs[size].second[49] = '\0';
        size++;
    }
}

bool Relation::containsPair(const char* first, const char* second) const {
    for (int i = 0; i < size; i++) {
        if (strcmp(pairs[i].first, first) == 0 &&
            strcmp(pairs[i].second, second) == 0) {
            return true;
        }
    }
    return false;
}

void Relation::display() const {
    for (int i = 0; i < size; i++) {
        std::cout << "(" << pairs[i].first << ", " << pairs[i].second << ")" << std::endl;
    }
}

int Relation::getSize() const {
    return size;
}

bool Relation::isReflexive(const StringSet& set) const {
    for (int i = 0; i < set.getSize(); i++) {
        if (!containsPair(set.getElementAt(i), set.getElementAt(i))) {
            return false;
        }
    }
    return true;
}

bool Relation::isSymmetric() const {
    for (int i = 0; i < size; i++) {
        if (!containsPair(pairs[i].second, pairs[i].first)) {
            return false;
        }
    }
    return true;
}

bool Relation::isTransitive() const {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (strcmp(pairs[i].second, pairs[j].first) == 0) {
                if (!containsPair(pairs[i].first, pairs[j].second)) {
                    return false;
                }
            }
        }
    }
    return true;
}

Relation RelationOperations::createPrerequisiteRelation(Course* courses, int courseCount) {
    displayLoading("Creating prerequisite relation");
    Relation prereqRelation;
    for (int i = 0; i < courseCount; i++) {
        for (int j = 0; j < courseCount; j++) {
            if (courses[i].hasPrerequisite(courses[j].getCode())) {
                prereqRelation.addPair(courses[j].getCode(), courses[i].getCode());
            }
        }
    }
    return prereqRelation;
}

void RelationOperations::displayLoading(const char* operation) {
    std::cout << "[LOADING] " << operation << "..." << std::endl;
}