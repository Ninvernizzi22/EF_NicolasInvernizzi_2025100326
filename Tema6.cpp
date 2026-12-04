//Nicolas Invernizzi - 2025100326 - Lenguaje de programacion 1 C++
#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int main(){	
	int id;
	float salarioBase;
	float bonificacion;
	float salarioTotal;
	cout<<"Datos del empleado...\n";
	cout<<"INgrese id\n";
	cin>>id;
	cout<<"Ingrese Salario Base\n";
	cin>>salarioBase;
	cout<<"Ingrese Bonificacion\n";
	cin>>bonificacion;
	salarioTotal=(salarioBase+bonificacion);
		
	cout<<"Datos para el pago\n";
	cout<<"ID: "<<id<<endl;
	cout<<"Total: "<<salarioTotal<<endl;
	
	system("PAUSE");
	return 0;
}
