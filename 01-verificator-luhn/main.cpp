#include<iostream>
using namespace std;

int doubleDigitValue(int digit){
	
	int sum_total = 0;
	
	int doble_numUser = digit * 2;
	
	if(doble_numUser >= 10){
		sum_total = 1 + (doble_numUser % 10);
	}
	else{
		sum_total = doble_numUser;
	}
	
	return sum_total;
}

int main(){
	
	char num_user;
	int tamanio_par = 0;
	int tamanio_impar = 0;
	int position = 1;
	int sum_total_duplicados = 0;
	
	cout << "Introduzca su numero: ";
	num_user = cin.get();
	
	while(num_user != 10){
		if(position % 2 == 0){	
			tamanio_impar += doubleDigitValue(num_user - '0');
			tamanio_par += num_user - '0';
		} else{
			tamanio_par += doubleDigitValue(num_user - '0');
			tamanio_impar += num_user - '0';
		}
		num_user = cin.get();
		position++;
	}
	
	if((position - 1) % 2 == 0){
		sum_total_duplicados = tamanio_par;
	} else{
		sum_total_duplicados = tamanio_impar;
	}
	
	cout<<"La suma total de los nums duplicados es: "<<sum_total_duplicados<<endl;
	
	if(sum_total_duplicados % 10 == 0){
		cout<< "Valido" << endl;
	}else{
		cout<<"No es valido"<<endl;
	}
	
	return 0;
}