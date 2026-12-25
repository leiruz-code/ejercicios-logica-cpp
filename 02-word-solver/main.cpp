#include<iostream>
using namespace std;

int main(){
	
	char num_user = 0;
	
	cout<<"Ingresa un numeros de dos cifras: ";
	num_user = cin.get();
	
	int num_total = (num_user - '0') * 10;
	
	num_user = cin.get();
	
	num_total += num_user - '0';
	
	cout<<"El numero real es: "<<num_total<<endl;
	
	return 0;
}