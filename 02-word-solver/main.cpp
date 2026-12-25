#include<iostream>
using namespace std;

int main(){
	
	char num_user = 0;
	int num_original = 0;
	
	cout<<"Ingresa numeros de N cifras: ";
	num_user = cin.get();
	
	num_original = (num_user - '0');
	
	num_user = cin.get();
	
	while(num_user != 10){
		num_original = num_original * 10 + (num_user - '0');
		num_user = cin.get();
	}
	
	cout<<"Su numero es: "<<num_original;
	
	return 0;
}
/* Prueba 05 */