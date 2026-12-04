//Nicolas Invernizzi - 2025100326 - Lenguaje de programacion 1 C++
#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int main (){
int num;
int numay;
int numtot; 
	
	cout<<"Ingrese numeros enteros...\nLa ejecucuion termina al ingresar 0\n";
	cin>>num;
	while (num != 0){
		numtot=numtot+num;
		if (num > 10){
			numay++;
		}
		cin>>num;
	}
	cout<<"numeros mayores a 10: "<<numay<<endl;
	cout<<"total suma de numeros: "<<numtot<<endl;
	system("PAUSE");
	return 0;
}
