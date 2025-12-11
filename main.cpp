#include <iostream>
#include "Calculator.h"

void printMenu() {
    std::cout << "\n--- Calculadora Simples ---" << std::endl;
    std::cout << "1. Adição" << std::endl;
    std::cout << "2. Subtração" << std::endl;
    std::cout << "3. Multiplicação" << std::endl;
    std::cout << "4. Divisão" << std::endl;
    std::cout << "5. Sair" << std::endl;
    std::cout << "Escolha uma opção: ";
}

int main() {
    char choice;
    double num1, num2;

    while (true) {
        printMenu();
        std::cin >> choice;

        if (choice == '5') {
            std::cout << "Encerrando a calculadora. Até mais!" << std::endl;
            break;
        }

        if (choice < '1' || choice > '4') {
            std::cout << "Opção inválida. Tente novamente." << std::endl;
            continue;
        }
        
        std::cout << "Digite o primeiro número: ";
        std::cin >> num1;
        std::cout << "Digite o segundo número: ";
        std::cin >> num2;

        double result = 0;

        try {
            switch (choice) {
                case '1':
                    result = Calculator::add(num1, num2);
                    std::cout << "Resultado: " << num1 << " + " << num2 << " = " << result << std::endl;
                    break;
                case '2':
                    result = Calculator::subtract(num1, num2);
                    std::cout << "Resultado: " << num1 << " - " << num2 << " = " << result << std::endl;
                    break;
                case '3':
                    result = Calculator::multiply(num1, num2);
                    std::cout << "Resultado: " << num1 << " * " << num2 << " = " << result << std::endl;
                    break;
                case '4':
                    result = Calculator::divide(num1, num2);
                    std::cout << "Resultado: " << num1 << " / " << num2 << " = " << result << std::endl;
                    break;
            }
        } catch (const std::invalid_argument& e) {
            // Captura a exceção de divisão por zero e mostra a mensagem de erro
            std::cerr << e.what() << std::endl;
        }
    }

    return 0;
}