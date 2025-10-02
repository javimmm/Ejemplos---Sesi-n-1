#include "Persona.hpp"
#include <iostream>
#include <random>
#include <cstring>   


bool Persona::randomBool() {
    static std::mt19937 rng{std::random_device{}()};
    static std::uniform_int_distribution<int> dist(0, 1);
    return dist(rng) == 1;
}


std::string Persona::generarDNI() {
    static std::mt19937 rng{std::random_device{}()};
    static std::uniform_int_distribution<int> dist(10'000'000, 99'999'999); 

    const char* tabla = "TRWAGMYFPDXBNJZSQVHLCKE";
    int numero = dist(rng);
    char letra = tabla[numero % 23];

    std::string s = std::to_string(numero);
    s.push_back(letra);
    return s; 
}

Persona::Persona(int e) : genero(randomBool()), edad(e) {
    std::string d = generarDNI();
    std::strncpy(dni, d.c_str(), sizeof(dni));
    dni[sizeof(dni) - 1] = '\0'; 
}

Persona::~Persona() = default;

int Persona::getEdad() const { return edad; }

bool Persona::esMujer() const { return genero; }

void Persona::setEdad(int e) { edad = e; }

void Persona::mostrar() const {
    std::cout << "Persona { DNI=" << dni
              << ", Genero=" << (genero ? "Mujer" : "Hombre")
              << ", Edad=" << edad
              << " }\n";
}
