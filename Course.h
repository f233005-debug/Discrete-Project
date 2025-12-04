#ifndef COURSE_H
#define COURSE_H

#include "StringSet.h"

class Course {
private:
    char code[10];
    char name[100];
    int level;
    StringSet prerequisites;

public:
    Course();
    Course(const char* courseCode, const char* courseName, int courseLevel);
    const char* getCode() const;
    const char* getName() const;
    int getLevel() const;
    void addPrerequisite(const char* courseCode);
    bool hasPrerequisite(const char* courseCode) const;
    bool hasPrerequisites() const;
    void displayPrerequisites() const;
    void displayCourseInfo() const;
    bool canTakeCourse(const StringSet& completedCourses) const;
    StringSet getPrerequisites() const;
};

#endif