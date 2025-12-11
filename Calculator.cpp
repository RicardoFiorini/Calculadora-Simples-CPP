#include "Calculator.h"

double Calculator::add(double a, double b) {
    return a + b;
}

double Calculator::subtract(double a, double b) {
    return a - b;
}

double Calculator::multiply(double a, double b) {
    return a * b;
}

double Calculator::divide(double a, double b) {
    if (b == 0) {
        // Lança uma exceção se a divisão por zero for tentada
        throw std::invalid_argument("Erro: Divisão por zero não é permitida.");
    }
    return a / b;
}