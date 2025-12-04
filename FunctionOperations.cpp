#define _CRT_SECURE_NO_WARNINGS
#include "FunctionOperations.h"
#include <iostream>
#include <cstring>

Function::Function() : size(0) {}

void Function::addMapping(const char* from, const char* to) {
    if (size < MAX_MAPPINGS) {
        // Check if mapping already exists for this input
        for (int i = 0; i < size; i++) {
            if (strcmp(mappings[i].from, from) == 0) {
                // Update existing mapping
                strncpy(mappings[i].to, to, 49);
                mappings[i].to[49] = '\0';
                return;
            }
        }

        // Add new mapping
        strncpy(mappings[size].from, from, 49);
        strncpy(mappings[size].to, to, 49);
        mappings[size].from[49] = '\0';
        mappings[size].to[49] = '\0';
        size++;
    }
}

bool Function::hasMapping(const char* from) const {
    for (int i = 0; i < size; i++) {
        if (strcmp(mappings[i].from, from) == 0) {
            return true;
        }
    }
    return false;
}

const char* Function::getImage(const char* from) const {
    for (int i = 0; i < size; i++) {
        if (strcmp(mappings[i].from, from) == 0) {
            return mappings[i].to;
        }
    }
    return "";
}

void Function::display() const {
    for (int i = 0; i < size; i++) {
        std::cout << mappings[i].from << " -> " << mappings[i].to << std::endl;
    }
}

int Function::getSize() const {
    return size;
}

bool Function::isInjective() const {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (strcmp(mappings[i].to, mappings[j].to) == 0) {
                return false;
            }
        }
    }
    return true;
}

bool Function::isSurjective(const StringSet& codomain) const {
    StringSet range;
    for (int i = 0; i < size; i++) {
        range.addElement(mappings[i].to);
    }

    for (int i = 0; i < codomain.getSize(); i++) {
        if (!range.contains(codomain.getElementAt(i))) {
            return false;
        }
    }
    return true;
}

bool Function::isBijective(const StringSet& codomain) const {
    return isInjective() && isSurjective(codomain);
}

Function FunctionOperations::createStudentCourseFunction(Student* students, int studentCount) {
    displayLoading("Creating Student-Course Function");
    Function studentCourseFunc;

    for (int i = 0; i < studentCount; i++) {
        char coursesStr[100] = "";
        students[i].getEnrolledCoursesString(coursesStr, 100);
        studentCourseFunc.addMapping(students[i].getId(), coursesStr);
    }

    return studentCourseFunc;
}

Function FunctionOperations::createCourseFacultyFunction(Course* courses, int courseCount) {
    displayLoading("Creating Course-Faculty Function");
    Function courseFacultyFunc;

    const char* faculties[] = { "Dr. Smith", "Dr. Johnson", "Dr. Brown", "Dr. Wilson" };
    int facultyCount = 4;

    for (int i = 0; i < courseCount; i++) {
        const char* faculty = faculties[i % facultyCount];
        courseFacultyFunc.addMapping(courses[i].getCode(), faculty);
    }

    return courseFacultyFunc;
}

Function FunctionOperations::createFacultyRoomFunction() {
    displayLoading("Creating Faculty-Room Function");
    Function facultyRoomFunc;

    facultyRoomFunc.addMapping("Dr. Smith", "Room A101");
    facultyRoomFunc.addMapping("Dr. Johnson", "Room B205");
    facultyRoomFunc.addMapping("Dr. Brown", "Room C304");
    facultyRoomFunc.addMapping("Dr. Wilson", "Room D412");

    return facultyRoomFunc;
}

void FunctionOperations::displayFunctionProperties(const Function& function, const StringSet& domain, const StringSet& codomain) {
    displayLoading("Analyzing Function Properties");

    std::cout << "Function Properties:" << std::endl;
    std::cout << "Injective (One-to-One): " << (function.isInjective() ? "Yes" : "No") << std::endl;
    std::cout << "Surjective (Onto): " << (function.isSurjective(codomain) ? "Yes" : "No") << std::endl;
    std::cout << "Bijective: " << (function.isBijective(codomain) ? "Yes" : "No") << std::endl;
    std::cout << "Total Mappings: " << function.getSize() << std::endl;
}

void FunctionOperations::displayLoading(const char* operation) {
    std::cout << "[LOADING] " << operation << "..." << std::endl;
}