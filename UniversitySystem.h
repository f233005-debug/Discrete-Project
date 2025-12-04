#ifndef UNIVERSITYSYSTEM_H
#define UNIVERSITYSYSTEM_H

#include "Course.h"
#include "Student.h"
#include "SetOperations.h"
#include "RelationOperations.h"
#include "FunctionOperations.h"
#include "LogicEngine.h"

class UniversitySystem {
private:
    Course* courses;
    Student* students;
    int courseCount;
    int studentCount;
    int maxCourses;
    int maxStudents;

    SetOperations setOps;
    RelationOperations relationOps;
    FunctionOperations functionOps;
    LogicEngine logicEngine;

    void initializeSampleData();
    void displayMenu();
    void handleCourseScheduling();
    void handleStudentGroups();
    void handleInductionVerification();
    void handleLogicInference();
    void handleSetOperations();
    void handleRelationOperations();
    void handleFunctionOperations();
    void handleProofVerification();
    void handleConsistencyCheck();
    void handleEfficiencyTest();
    void displayLoading(const char* operation);
    void displayCompletion(const char* operation);

public:
    UniversitySystem();
    ~UniversitySystem();
    void run();
};

#endif