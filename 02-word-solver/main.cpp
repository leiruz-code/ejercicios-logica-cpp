#include<iostream>
using namespace std;

int main(){
	
	char num_user = 0;
	int num_tres_cifras = 0;
	int num_cuatro_cifras = 0;
	
	cout<<"Ingresa un numeros de tres o cuatro cifras: ";
	
	num_user = cin.get();
	num_tres_cifras = (num_user - '0') * 100;
	num_cuatro_cifras = (num_user - '0') * 1000;
	
	num_user = cin.get();
	num_tres_cifras += (num_user - '0') * 10;
	num_cuatro_cifras += (num_user - '0') * 100;
	
	num_user = cin.get();
	num_tres_cifras += (num_user - '0');
	num_cuatro_cifras += (num_user - '0') * 10;
	
	num_user = cin.get();
	if(num_user == 10){
		cout<<"El numero es de tres cifras: "<<num_tres_cifras<<endl;
	}else{
		num_cuatro_cifras += (num_user - '0');
		cout<<"El numero es de cuatro cifras: "<<num_cuatro_cifras<<endl;
	}
	
	return 0;
}
/* Prueba 02 */