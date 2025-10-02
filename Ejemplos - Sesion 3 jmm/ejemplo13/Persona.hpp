

#include <string>

class Persona {
private:
    bool genero;      
    int  edad;
    char dni[10];     

    static std::string generarDNI();
    static bool randomBool();

public:
    explicit Persona(int edad); 
    ~Persona();                 

    int  getEdad() const;
    bool esMujer() const;
    void setEdad(int edad);

    void mostrar() const;       
};


