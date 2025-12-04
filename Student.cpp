#define _CRT_SECURE_NO_WARNINGS
#include "Student.h"
#include <iostream>
#include <cstring>

Student::Student() {
    id[0] = '\0';
    name[0] = '\0';
}

Student::Student(const char* studentId, const char* studentName) {
    strncpy(id, studentId, 9);
    id[9] = '\0';
    strncpy(name, studentName, 99);
    name[99] = '\0';
}

const char* Student::getId() const {
    return id;
}

const char* Student::getName() const {
    return name;
}

void Student::enrollCourse(const char* courseCode) {
    if (!enrolledCourses.contains(courseCode)) {
        enrolledCourses.addElement(courseCode);
    }
}

void Student::completeCourse(const char* courseCode) {
    if (enrolledCourses.contains(courseCode)) {
        enrolledCourses.removeElement(courseCode);
        completedCourses.addElement(courseCode);
    }
}

bool Student::isEnrolledIn(const char* courseCode) const {
    return enrolledCourses.contains(courseCode);
}

bool Student::hasCompleted(const char* courseCode) const {
    return completedCourses.contains(courseCode);
}

void Student::displayEnrolledCourses() const {
    enrolledCourses.display();
}

void Student::getEnrolledCoursesString(char* buffer, int bufferSize) const {
    buffer[0] = '\0';
    for (int i = 0; i < enrolledCourses.getSize(); i++) {
        strncat(buffer, enrolledCourses.getElementAt(i), bufferSize - strlen(buffer) - 1);
        if (i < enrolledCourses.getSize() - 1) {
            strncat(buffer, ", ", bufferSize - strlen(buffer) - 1);
        }
    }
}