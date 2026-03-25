/*
 * Simple Calculator App
 * @saadelasfur
 */

#ifndef MAIN_HPP
#define MAIN_HPP

#include <iostream>
#include <string>

namespace Logging {
    void printIntro() { std::cout << "------- Calculator -------\n"; }
    void printOutro() { std::cout << "--------------------------\n"; }
}

namespace Utils {
    double readNumber(const std::string &prompt) {
        double value;

        while (true) {
            std::cout << prompt;

            if (std::cin >> value) {
                return value;
            } else {
                std::cin.clear();
                std::cin.ignore(10000, '\n');
                std::cout << "Invalid input!\n";
            }
        }
    }

    char getOperator(const std::string &prompt) {
        char opr;

        do {
            std::cout << prompt;
            std::cin >> opr;

            if (opr != '+' && opr != '-' && opr != '*' && opr != '/')
                std::cout << "Invalid input!\n";
        } while (opr != '+' && opr != '-' && opr != '*' && opr != '/');
        return opr;
    }
}

namespace Calculator {
    void simpleCalculator();
    double getResult(const double &firstNum, const char &opr, const double &secondNum);
}

#endif // MAIN_HPP
