#ifndef RELATIONOPERATIONS_H
#define RELATIONOPERATIONS_H

#include "StringSet.h"
#include "Course.h"

struct Pair {
    char first[50];
    char second[50];
};

class Relation {
private:
    static const int MAX_PAIRS = 1000;
    Pair pairs[MAX_PAIRS];
    int size;

public:
    Relation();
    void addPair(const char* first, const char* second);
    bool containsPair(const char* first, const char* second) const;
    void display() const;
    int getSize() const;
    bool isReflexive(const StringSet& set) const;
    bool isSymmetric() const;
    bool isTransitive() const;
};

class RelationOperations {
public:
    Relation createPrerequisiteRelation(Course* courses, int courseCount);
    void displayLoading(const char* operation);
};

#endif