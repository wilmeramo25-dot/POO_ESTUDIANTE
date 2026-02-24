#include "Persona.cpp"
#include <iostream>
using namespace std;

class Docente : public Persona {
private:
    string codigo, nit, profesion;
    
    float Salario;

public:
    Docente() {}
    Docente(string cu, string nom, string ape, string dire, string fech, int tel, 
	bool gen, string cod, string n, string prof, float sal)	
{
	codigo= cod;
	nit= n;
	profesion=prof;
	Salario=sal;
	

    void setSalario(float sal){
        Salario = sal;
    }

    float getSalario() {
        return Salario;
    }

    void leer() {
        cout << "Docente leyendo datos";
    }
    
	}
};
