#ifndef FUNCTIONOPERATIONS_H
#define FUNCTIONOPERATIONS_H

#include "StringSet.h"
#include "Student.h"
#include "Course.h"

struct Mapping {
    char from[50];
    char to[50];
};

class Function {
private:
    static const int MAX_MAPPINGS = 1000;
    Mapping mappings[MAX_MAPPINGS];
    int size;

public:
    Function();
    void addMapping(const char* from, const char* to);
    bool hasMapping(const char* from) const;
    const char* getImage(const char* from) const;
    void display() const;
    int getSize() const;
    bool isInjective() const;
    bool isSurjective(const StringSet& codomain) const;
    bool isBijective(const StringSet& codomain) const;
};

class FunctionOperations {
public:
    Function createStudentCourseFunction(Student* students, int studentCount);
    Function createCourseFacultyFunction(Course* courses, int courseCount);
    Function createFacultyRoomFunction();
    void displayFunctionProperties(const Function& function, const StringSet& domain, const StringSet& codomain);
    void displayLoading(const char* operation);
};

#endif