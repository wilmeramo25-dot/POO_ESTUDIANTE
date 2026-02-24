#include "Docente.cpp"
#include "Estudiante.cpp"
#include <iostream>
uisng namespace std;

int main() {
    string cui, nit,nombres,apellidos,direccion,fecha_nacimiento;
 	int telefono;
 	bool genero;
 	
 	cout<<"Ingrese cui:";
 	cin>>cui;
 	cout<<"Ingrese Nombres:";
 	cin>>nombres;
 	cout<<"Ingrese Apellidos:";
 	cin>>apellidos;
 	cout<<"Ingrese Direccion:";
 	cin>>direccion;
 	cout<<"Ingrese Fecha Nacimiento:";
 	cin>>fecha_nacimiento;
 	cout<<"Ingrese Telefono:";
 	cin>>telefono;
 	cout<<"Ingrese Nit:";
 	cin>>nit;
 	cout<<"Ingrese Genero:";
 	cin>>genero;
 	Estudiante objc = Estudiante(cui,nombres,apellidos,direccion,telefono,fecha_nacimiento,nit,genero);
 	objc.leer();
 	cout<<"Ingrese Cui a Modificar:";
 	cin>>cui;
 	objc.setCui(cui);
 	cout<<objc.getCui()<<","<<objc.getNombres()<<" "<<objc.getApellidos()<<endl;

}
