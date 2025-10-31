//
// Created by rrivas on 31/10/2025.
//

#ifndef GANDALF_H
#define GANDALF_H
#include <iostream>

class Alimento {
    int felicidad = 0;
public:
    explicit Alimento(const int f): felicidad(f) {}
    [[nodiscard]] int get_felicidad() const { return felicidad; }
};

class Abarrote: public Alimento {
public:
    explicit Abarrote(const int f): Alimento(f) {}
};

class Melon: public Alimento {
public:
    explicit Melon(const int f): Alimento(f) {}
};

class Manzana: public Alimento {
public:
    explicit Manzana(const int f): Alimento(f) {}
};

class Lembas: public Alimento {
public:
    explicit Lembas(const int f): Alimento(f) {}
};


void alimentar_gandalf() {
    int nivel_felicidad = 0;
    const Abarrote a(2);
    const Melon ml(1);
    const Lembas lb(3);
    const Manzana m(1);
    nivel_felicidad += a.get_felicidad();
    nivel_felicidad += ml.get_felicidad();
    nivel_felicidad += lb.get_felicidad();
    nivel_felicidad += m.get_felicidad();

    if(nivel_felicidad > 15) {
        std::cout << "Refeliz";
    }
    else if (nivel_felicidad <= 15 && nivel_felicidad > 1) {
        std::cout << "Feliz";
    }
    else if (nivel_felicidad <= 1 && nivel_felicidad > -5) {
        std::cout << "Triste";
    }
    else {
        std::cout << "Enojado";
    }
}

#endif //GANDALF_H
