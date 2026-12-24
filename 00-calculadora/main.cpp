#include<iostream>
using namespace std;

int main(){
	
	int num1 = 0;
	int num2 = 0;
	int opcUser = 0;
	
	cout<<"Menu: "<<endl;
	cout<<"1. suma"<<endl;
	cout<<"2. resta"<<endl;
	cout<<"3. multiplicacion"<<endl;
	cout<<"4. division"<<endl;
	cout<<"5. salir"<<endl;
	cout<<"Opcion: ";
	cin>>opcUser;
	
	cout<<"Numero 1: ";
	cin>>num1;
	cout<<"Numero 2: ";
	cin>>num2;
	
	if(opcUser == 1){
		cout<<"La suma es: "<<num1 + num2<<endl;
	}else if(opcUser == 2){
		cout<<"La resta es: "<<num1 - num2<<endl;
	}else if(opcUser == 3){
		cout<<"La multiplacion es: "<<num1 * num2<<endl;
	}else if(opcUser == 4){
		cout<<"La division es: "<<static_cast<double>(num1) / num2<<endl;
	}else if(opcUser == 5){
		cout<<"Saliendo..."<<endl;
	}
	
	return 0;
}