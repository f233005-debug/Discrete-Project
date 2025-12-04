#define _CRT_SECURE_NO_WARNINGS
#include "StringSet.h"
#include <iostream>
#include <cstring>

StringSet::StringSet() : size(0) {
    for (int i = 0; i < MAX_SIZE; i++) {
        elements[i][0] = '\0';
    }
}

void StringSet::addElement(const char* element) {
    if (size < MAX_SIZE && !contains(element)) {
        strncpy(elements[size], element, MAX_STRING_LENGTH - 1);
        elements[size][MAX_STRING_LENGTH - 1] = '\0';
        size++;
    }
}

void StringSet::removeElement(const char* element) {
    for (int i = 0; i < size; i++) {
        if (strcmp(elements[i], element) == 0) {
            for (int j = i; j < size - 1; j++) {
                strcpy(elements[j], elements[j + 1]);
            }
            size--;
            break;
        }
    }
}

bool StringSet::contains(const char* element) const {
    for (int i = 0; i < size; i++) {
        if (strcmp(elements[i], element) == 0) {
            return true;
        }
    }
    return false;
}

int StringSet::getSize() const {
    return size;
}

const char* StringSet::getElementAt(int index) const {
    if (index >= 0 && index < size) {
        return elements[index];
    }
    return "";
}

void StringSet::display() const {
    std::cout << "{";
    for (int i = 0; i < size; i++) {
        std::cout << elements[i];
        if (i < size - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "}" << std::endl;
}

void StringSet::clear() {
    size = 0;
}

bool StringSet::isEmpty() const {
    return size == 0;
}