#include <iostream>
#include <cmath>   

int main() {

    double a, b;
    char operador;

    std::cout << "Ingrese el primer numero: ";
    std::cin >> a;

    std::cout << "Ingrese el operador (+, -, *, /, %): ";
    std::cin >> operador;

    std::cout << "Ingrese el segundo numero: ";
    std::cin >> b;

    double resultado;

    switch (operador) {

        case '+':
            resultado = a + b;
            std::cout << "Resultado: " << resultado << "\n";
            break;

        case '-':
            resultado = a - b;
            std::cout << "Resultado: " << resultado << "\n";
            break;

        case '*':
            resultado = a * b;
            std::cout << "Resultado: " << resultado << "\n";
            break;

        case '/':
            if (b == 0.0) {
                std::cout << "Error: Division por cero no permitida.\n";
            } else {
                resultado = a / b;
                std::cout << "Resultado: " << resultado << "\n";
            }
            break;

        case '%':
            if (b == 0.0) {
                std::cout << "Error: Modulo por cero no permitido.\n";
            } else {
                resultado = fmod(a, b);  
                std::cout << "Resultado: " << resultado << "\n";
            }
            break;

        default:
            std::cout << "Error: Operador invalido.\n";
    }

    return 0;
}