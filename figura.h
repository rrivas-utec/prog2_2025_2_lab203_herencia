//
// Created by rrivas on 31/10/2025.
//

#ifndef FIGURA_H
#define FIGURA_H
#include <math.h>
#include <vector>
#include <numbers>
#include <valarray>

// Agregacion / Composicion

class Pais {

};

class Continente {
    std::vector<Pais> paises; // Partes de Continente
};

// Herencia
class Figura {
public:
    Figura() = default;
    virtual ~Figura() = default;
    [[nodiscard]] virtual double area() const { return 0; } // Funciones Virtual
    [[nodiscard]] virtual double perimetro() const { return 0; } // Funciones Virtual
};

class Elipse: public Figura { // Elipse es del tipo Figura | Elipse extiende a Figura
    double a = 0;
    double b = 0;
public:
    Elipse(const double a, const double b) : a(a), b(b) {}
    [[nodiscard]] double area() const override{
        return a*b*std::numbers::pi;
    }
    [[nodiscard]] double perimetro() const override {
        return 2 * std::numbers::pi * sqrt((a*a + b*b)/2);
    }
};

class Rectangulo: public Figura { // Rectangulo es del tipo Figura | Rectangulo extiende a Figura
    double width = 0;
    double height = 0;
public:
    Rectangulo(const double width, const double height) : width(width), height(height) {}
    [[nodiscard]] double area() const override{
        return width*height;
    }
    [[nodiscard]] double perimetro() const override {
        return 2 * (width + height);
    }
};

class Circulo final: public Elipse {
public:
    explicit Circulo(const double radio) : Elipse(radio, radio) {}

};

class Cuadrado final: public Rectangulo {
public:
    explicit Cuadrado(const double side) : Rectangulo(side, side) {}

};

#endif //FIGURA_H
