#include<iostream>
using namespace std;

int main(){
	
	char num1 = 0;
	char num2 = 0;
	
	cout<<"Ingresa un numeros de dos cifras: ";
	num1 = cin.get();
	num2 = cin.get();
	
	int digit1 = num1 - '0';
	int digit2 = num2 - '0';
	
	int num_total = digit1 * 10 + digit2;
	
	cout<<"El numero real es: "<<num_total<<endl;
	
	return 0;
}

/* Prueba 00 */