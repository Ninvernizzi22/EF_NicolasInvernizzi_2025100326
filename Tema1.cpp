//Nicolas Invernizzi - 2025100326 - Lenguaje de programacion 1 C++
#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

int main(){
	
	float temp;
	cout<<"Ingrese una temperatura en grados celcius...\n";
	cin>>temp;
	if (temp >=30){
		cout<<"Clima Caluroso\n";
	} else if (temp<15) {
		cout<<"Clima Frio...\n";
	} else {
		cout<<"Clima Templado...\n";
	}
	system("PAUSE");
	return 0;
}
