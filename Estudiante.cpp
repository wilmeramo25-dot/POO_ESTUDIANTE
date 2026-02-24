#include "Persona.cpp"
#include <iostream>
using namespace std;
class Estudiante : public Persona {
private:
    string carnet;

public:
    Estudiante() {}
    
    Estudiante (string cu,string nom, string ape, string dire,string fech, int tel, bool gen):
    	Persona (cu, nom, ape, dire, fech, tel, gen){
    		carnet= car;
		}

    void setCarnet(string car) {
        carnet = car;
    }

    string getCarnet() {
        return carnet;
    }

    void leer() {
        cout << "Estudiante leyendo datos";
    }
};
