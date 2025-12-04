#define _CRT_SECURE_NO_WARNINGS
#include "LogicEngine.h"
#include <iostream>
#include <cstring>

LogicEngine::LogicEngine() : ruleCount(0) {}

void LogicEngine::addRule(const char* condition, const char* conclusion) {
    if (ruleCount < MAX_RULES) {
        strncpy(rules[ruleCount].condition, condition, 199);
        strncpy(rules[ruleCount].conclusion, conclusion, 199);
        rules[ruleCount].condition[199] = '\0';
        rules[ruleCount].conclusion[199] = '\0';
        ruleCount++;
    }
}

void LogicEngine::displayRules() const {
    displayLoading("Loading logic rules");
    for (int i = 0; i < ruleCount; i++) {
        std::cout << "Rule " << (i + 1) << ": IF " << rules[i].condition
            << " THEN " << rules[i].conclusion << std::endl;
    }
}

void LogicEngine::displayLoading(const char* operation) const {
    std::cout << "[LOADING] " << operation << "..." << std::endl;
}