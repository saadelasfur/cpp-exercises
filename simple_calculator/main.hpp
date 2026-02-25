/*
 * Simple Calculator App
 * @saadelasfur
 */

#ifndef MAIN_HPP
#define MAIN_HPP

#include <iostream>

class Logging {
    public:
        static void printIntro() { std::cout << "------- Calculator -------\n"; }
        static void printOutro() { std::cout << "--------------------------\n"; }
};

class Utils {
    public:
        static double readNumber(const std::string &prompt) {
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

        static char getOperator(const std::string &prompt) {
            char opr;

            do {
                std::cout << prompt;
                std::cin >> opr;

                if (opr != '+' && opr != '-' && opr != '*' && opr != '/') {
                    std::cout << "Invalid input!\n";
                }
            } while (opr != '+' && opr != '-' && opr != '*' && opr != '/');
            return opr;
        }
};

class Calculator {
    public:
        static void simpleCalculator();
        static double getResult(const double &firstNum, const char &opr, const double &secondNum);
};

#endif // MAIN_HPP
