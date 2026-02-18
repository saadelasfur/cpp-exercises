/*
 * Simple Calculator App
 * @saadelasfur
 */

#include <iostream>
#include <string>
#include "main.hpp"

int main() {
    Calculator::simpleCalculator();
    return 0;
}

void Calculator::simpleCalculator() {
    std::cout << "----- Calculator -----\n";
    std::cout << "Supported operations: + - * /\n\n";

    const double firstNum = Utils::readNumber("Enter first number: ");
    const char opr = Utils::getOperator();
    const double secondNum = Utils::readNumber("Enter second number: ");

    double result;

    if (opr == '/' && (firstNum == double(0) || secondNum == double(0))) {
        std::cerr << "Error: Division by zero!\n";
        return;
    }

    result = Calculator::getResult(firstNum, opr, secondNum);
    std::cout << "\nResult: " << firstNum << " " << opr << " " << secondNum << " = " << result << "\n";
    std::cout << "----------------------\n";
}

double Calculator::getResult(double firstNum, char opr, double secondNum) {
    switch (opr) {
        case '+':
            return firstNum + secondNum;
        case '-':
            return firstNum - secondNum;
        case '*':
            return firstNum * secondNum;
        case '/':
            return firstNum / secondNum;
    }

    return double(0);
}
