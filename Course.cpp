#define _CRT_SECURE_NO_WARNINGS
#include "Course.h"
#include <iostream>
#include <cstring>

Course::Course() {
    code[0] = '\0';
    name[0] = '\0';
    level = 0;
}

Course::Course(const char* courseCode, const char* courseName, int courseLevel) {
    strncpy(code, courseCode, 9);
    code[9] = '\0';
    strncpy(name, courseName, 99);
    name[99] = '\0';
    level = courseLevel;
}

const char* Course::getCode() const {
    return code;
}

const char* Course::getName() const {
    return name;
}

int Course::getLevel() const {
    return level;
}

void Course::addPrerequisite(const char* courseCode) {
    if (!prerequisites.contains(courseCode)) {
        prerequisites.addElement(courseCode);
    }
}

bool Course::hasPrerequisite(const char* courseCode) const {
    return prerequisites.contains(courseCode);
}

bool Course::hasPrerequisites() const {
    return !prerequisites.isEmpty();
}

void Course::displayPrerequisites() const {
    prerequisites.display();
}

void Course::displayCourseInfo() const {
    std::cout << "Course Code: " << code << std::endl;
    std::cout << "Course Name: " << name << std::endl;
    std::cout << "Level: " << level << std::endl;
    std::cout << "Prerequisites: ";
    if (prerequisites.isEmpty()) {
        std::cout << "None" << std::endl;
    }
    else {
        prerequisites.display();
    }
}

bool Course::canTakeCourse(const StringSet& completedCourses) const {
    for (int i = 0; i < prerequisites.getSize(); i++) {
        if (!completedCourses.contains(prerequisites.getElementAt(i))) {
            return false;
        }
    }
    return true;
}

StringSet Course::getPrerequisites() const {
    return prerequisites;
}