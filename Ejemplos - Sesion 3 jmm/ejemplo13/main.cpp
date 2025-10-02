#include <iostream>
#include <vector>
#include "Persona.hpp"

int main() {
    std::vector<Persona> v;
    v.reserve(10);


    for (int edad = 18; edad <= 27; ++edad) {
        v.emplace_back(edad);
    }


    std::cout << "Listado de personas (edades 18-27, sin repetir):\n";
    for (const auto& p : v) {
        p.mostrar();
    }

    return 0;
}
