/*
 * Simple Calculator App
 * @saadelasfur
 */

#include <iostream>
#include <string>
#include "main.hpp"

int main() {
    Logging::printIntro();
    Calculator::simpleCalculator();
    Logging::printOutro();
    return 0;
}

void Calculator::simpleCalculator() {
    std::cout << "Supported operations: + - * /\n\n";

    double firstNum = Utils::readNumber("Enter first number: ");
    char opr = Utils::getOperator("Enter the operator (+ - * /): ");
    double secondNum = Utils::readNumber("Enter second number: ");

    if (opr == '/' && (firstNum == double(0) || secondNum == double(0))) {
        std::cerr << "Error: Division by zero!\n";
        return;
    }

    double result = Calculator::getResult(firstNum, opr, secondNum);
    std::cout << "\nResult: "
              << firstNum << " "
              << opr << " "
              << secondNum << " = "
              << result << "\n";
}

double Calculator::getResult(const double &firstNum, const char &opr, const double &secondNum) {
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
