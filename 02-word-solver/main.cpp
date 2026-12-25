#include<iostream>
using namespace std;

int main(){
	
	char num_user = 0;
	int num_original = 0;
	
	cout<<"Ingresa un numeros de tres o cuatro o cinco cifras: ";
	
	num_user = cin.get();
	num_original += (num_user - '0') * 100;
	
	num_user = cin.get();
	num_original += (num_user - '0') * 10;
	
	num_user = cin.get();
	num_original += (num_user - '0');
	
	num_user = cin.get();
	
	if(num_user == 10){
		cout<<"El numero es de tres cifras: "<<num_original<<endl;
	}else{
		num_original = num_original * 10 + (num_user - '0') ;
		
		num_user = cin.get();
		if(num_user == 10){
			cout<<"El numero es de cuatro cifras: "<<num_original<<endl;
		}else{
			num_original = num_original * 10 + (num_user - '0');
			cout<<"El numero es de cinco cifras: "<<num_original<<endl;
		}
	}
	
	return 0;
}
/* Prueba 04 */