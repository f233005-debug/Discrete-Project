#ifndef STUDENT_H
#define STUDENT_H

#include "StringSet.h"

class Student {
private:
    char id[10];
    char name[100];
    StringSet enrolledCourses;
    StringSet completedCourses;

public:
    Student();
    Student(const char* studentId, const char* studentName);
    const char* getId() const;
    const char* getName() const;
    void enrollCourse(const char* courseCode);
    void completeCourse(const char* courseCode);
    bool isEnrolledIn(const char* courseCode) const;
    bool hasCompleted(const char* courseCode) const;
    void displayEnrolledCourses() const;
    void getEnrolledCoursesString(char* buffer, int bufferSize) const;
};

#endif