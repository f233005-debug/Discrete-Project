#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "UniversitySystem.h"

void displayWelcome() {
    std::cout << "================================================" << std::endl;
    std::cout << "    UNIDISC ENGINE - FAST UNIVERSITY SYSTEM    " << std::endl;
    std::cout << "  Discrete Structures Management System  " << std::endl;
    std::cout << "================================================" << std::endl;
    std::cout << std::endl;
}

int main() {
    displayWelcome();

    UniversitySystem system;
    system.run();

    std::cout << std::endl;
    std::cout << "Thank you for using UNIDISC ENGINE System!" << std::endl;
    std::cout << "================================================" << std::endl;

    
    return 0;
}