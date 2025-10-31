#include <iostream>
#include "figura.h"

void ejemplo_figura() {
    const Elipse e(10, 20);
    const Rectangulo r(20, 30);
    const Circulo c(10);
    const Cuadrado cu(5.5);

    std::cout << "Area de Elipse: " << e.area() << std::endl;
    std::cout << "Perimetro de Elipse: " << e.perimetro() << std::endl;
    std::cout << "Area de Rectangulo: " << r.area() << std::endl;
    std::cout << "Perimetro de Rectangulo: " << r.perimetro() << std::endl;
    std::cout << "Area de Circulo: " << c.area() << std::endl;
    std::cout << "Perimetro de Circulo: " << c.perimetro() << std::endl;
    std::cout << "Area de Cuadrado: " << cu.area() << std::endl;
    std::cout << "Perimetro de Cuadrado: " << cu.perimetro() << std::endl;
}

int main() {
    ejemplo_figura();
    return 0;
}
