//Nicolas Invernizzi - 2025100326 - Lenguaje de programacion 1 C++
#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int main(){
	int val;
	cout<<"Ingrese la cantidad de articulos (desde 1 hasta 50)\n";
	do {
	cin>>val;
	if (val > 50 || val < 1){
		cout<<"Error, valor invaido\n";
	}
	} while (val < 1 || val > 50);{
		cout<<"Valor Correcto\n";
	}
	cout<<"Cantidad de productos: "<<val<<endl;
	system("Pause");
	return 0;
}
