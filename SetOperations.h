#ifndef SETOPERATIONS_H
#define SETOPERATIONS_H

#include "StringSet.h"

class SetOperations {
public:
    StringSet unionSets(const StringSet& set1, const StringSet& set2);
    StringSet intersection(const StringSet& set1, const StringSet& set2);
    StringSet difference(const StringSet& set1, const StringSet& set2);
    bool isSubset(const StringSet& set1, const StringSet& set2);
    int calculateCombinations(int n, int r);
    void displayLoading(const char* operation);
};

#endif