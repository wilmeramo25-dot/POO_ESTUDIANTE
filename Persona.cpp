#include <iostream>
using namespace std;

class Persona {
protected:string cui, nombres, apellidos, direccion, fecha_nacimiento;
    int telefono;
    bool genero;

protected:
    Persona() {}
    Perosna (string cu,string nom, string ape, string dire,string fech, int tel, bool gen){
	
   		cui=cu;
		nombres=nom;
		apellidos=ape;
		direccion=dire;
		fecha_nacimiento=fech;
		telefono=tel;
		genero=gen; 
    

}

    void crear();// {}
    void leer();// {}
    void actualizar();// {}
    void borrar();// {}
};
