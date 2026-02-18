/*
 * Simple Calculator App
 * @saadelasfur
 */

#ifndef MAIN_HPP
#define MAIN_HPP

#include <iostream>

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

        static char getOperator() {
            char opr;

            do {
                std::cout << "Enter the operator (+ - * /): ";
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
        static double getResult(double firstNum, char opr, double secondNum);
};

#endif // MAIN_HPP
