#define _CRT_SECURE_NO_WARNINGS
#include "SetOperations.h"
#include <iostream>
#include <cstring>

StringSet SetOperations::unionSets(const StringSet& set1, const StringSet& set2) {
    displayLoading("Computing set union");
    StringSet result = set1;
    for (int i = 0; i < set2.getSize(); i++) {
        if (!result.contains(set2.getElementAt(i))) {
            result.addElement(set2.getElementAt(i));
        }
    }
    return result;
}

StringSet SetOperations::intersection(const StringSet& set1, const StringSet& set2) {
    displayLoading("Computing set intersection");
    StringSet result;
    for (int i = 0; i < set1.getSize(); i++) {
        if (set2.contains(set1.getElementAt(i))) {
            result.addElement(set1.getElementAt(i));
        }
    }
    return result;
}

StringSet SetOperations::difference(const StringSet& set1, const StringSet& set2) {
    displayLoading("Computing set difference");
    StringSet result;
    for (int i = 0; i < set1.getSize(); i++) {
        if (!set2.contains(set1.getElementAt(i))) {
            result.addElement(set1.getElementAt(i));
        }
    }
    return result;
}

bool SetOperations::isSubset(const StringSet& set1, const StringSet& set2) {
    displayLoading("Checking subset relation");
    for (int i = 0; i < set1.getSize(); i++) {
        if (!set2.contains(set1.getElementAt(i))) {
            return false;
        }
    }
    return true;
}

int SetOperations::calculateCombinations(int n, int r) {
    displayLoading("Calculating combinations");
    if (r < 0 || r > n) return 0;
    if (r == 0 || r == n) return 1;

    int result = 1;
    for (int i = 1; i <= r; i++) {
        result = result * (n - i + 1) / i;
    }
    return result;
}

void SetOperations::displayLoading(const char* operation) {
    std::cout << "[LOADING] " << operation << "..." << std::endl;
}