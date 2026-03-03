#include <iostream>

int main() {

    int nota;
    char letra;
    std::string estado;

    std::cout << "Ingrese la nota (0-100): ";
    std::cin >> nota;

    if (nota < 0 || nota > 100) {
        std::cout << "Error: la nota debe estar entre 0 y 100.\n";
        return 1;
    }

    if (nota >= 90) {
        letra = 'A';
    }
    else if (nota >= 80) {
        letra = 'B';
    }
    else if (nota >= 70) {
        letra = 'C';
    }
    else if (nota >= 60) {
        letra = 'D';
    }
    else {
        letra = 'F';
    }

    if (letra == 'F') {
        estado = "Reprobado";
    } else {
        estado = "Aprobado";
    }

    std::cout << "Calificacion: " << letra << "\n";
    std::cout << "Estado: " << estado << "\n";

    return 0;
}