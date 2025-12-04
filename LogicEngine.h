#ifndef LOGICENGINE_H
#define LOGICENGINE_H

class LogicEngine {
private:
    struct Rule {
        char condition[200];
        char conclusion[200];
    };
    static const int MAX_RULES = 100;
    Rule rules[MAX_RULES];
    int ruleCount;

public:
    LogicEngine();
    void addRule(const char* condition, const char* conclusion);
    void displayRules() const;
    void displayLoading(const char* operation) const  ;
};

#endif