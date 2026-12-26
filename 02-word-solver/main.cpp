#include<iostream>
using namespace std;

int main(){
	
	/* // separando las categorias entre mayuscula, minuscula y signos de puntuaciones.
	 
	enum categorias {MAYUSCULAS, MINUSCULAS, PUNTUACION};
	 
	int nums;
	 
	categorias modo = MAYUSCULAS;
	 
	cout<<"Ingrese numeros. -1 para terminar: ";
	 
	do{
		 
		cin>>nums;
		cout<<"Numero leido: "<<nums<<" ";
		 
		switch(modo){
			case MAYUSCULAS:
				nums = nums%27;
				cout<<"Su mod. es: "<<nums<<endl;
				if(nums == 0){
					cout<<"CAMBIANDO A MINUSCULA"<<endl;
					modo = MINUSCULAS;
				}
				break;
			case MINUSCULAS:
				nums = nums%27;
				cout<<"Su mod. es: "<<nums<<endl;
				if(nums==0){
					cout<<"CAMBIANDO A PUNTUACIONES"<<endl;
					modo = PUNTUACION;
				}
				break;
			case PUNTUACION:
				nums = nums % 9;
				cout<<"Su mod. es: "<<nums<<endl;
				if(nums==0){
					cout<<"CAMBIANDO A MAYUSCULAS"<<endl;
					modo = MAYUSCULAS;
				}
				break;
		}
	}while(nums != -1);
	*/
	
	/* // transformando de int a char
	char num_user = 0;
	char caracter;
	int num_original = 0;
	 
	cout<<"Ingresa numeros de N cifras cada uno: ";
	 
	do{
		num_user = cin.get();
		 
		num_original = (num_user - '0');
		 
		num_user = cin.get();
		 
		while((num_user != 10) && (num_user != ',')){
			num_original = num_original * 10 + (num_user - '0');
			num_user = cin.get();
		}
		 
		cout<<"Su numero es: "<<num_original<<endl;
		 
		caracter = 'A' + (num_original % 27) - 1;
		 
		cout<<"Su caracter es: "<<caracter<<endl;
		 
	}while(num_user != 10); 
	*/
	
	/* // para las puntuaciones o el cambio entre minuscula y mayuscula
	
		enum categorias {MAYUSCULAS, MINUSCULAS, PUNTUACION};
	 
	char num_user = 0;
	char caracter;
	int num_original = 0;
	categorias modo = MAYUSCULAS;
	 
	cout<<"Ingresa numeros de N cifras cada uno separado por ',': ";
	 
	do{
		num_user = cin.get();
		 
		num_original = (num_user - '0');
		 
		num_user = cin.get();
		 
		while((num_user != 10) && (num_user != ',')){
			num_original = num_original * 10 + (num_user - '0');
			num_user = cin.get();
		}
		 
		switch(modo){
			case MAYUSCULAS:
				num_original = num_original % 27;
				if(num_original == 0){
					modo = MINUSCULAS;
				}else{
					caracter = 'A' + num_original - 1;
					cout<<caracter;
				}
				break;
			case MINUSCULAS:
				num_original = num_original % 27;
				if(num_original == 0){
					modo = PUNTUACION;
				}else{
					caracter = 'a' + num_original - 1;
					cout<<caracter;
				}
				break;
			case PUNTUACION:
				num_original = num_original % 9;
				if(num_original==0){
					modo = MAYUSCULAS;
				}else{
					switch(num_original){
							case 1:
								caracter = '!'; 
								break;
							case 2:
								caracter = '?'; 
								break;
							case 3:
								caracter = ','; 
								break;
							case 4:
								caracter = '.'; 
								break;
							case 5:
								caracter = ' '; 
								break;
							case 6:
								caracter = ';';
								break;
							case 7:
								caracter = '"'; 
								break;
							case 8:
								caracter = '\'';
								break;
						}
						cout<<caracter;
					}
					break;
		}
	}while(num_user != 10); 
	*/
	
	enum categorias {MAYUSCULAS, MINUSCULAS, PUNTUACION};
	
	char num_user = 0;
	char caracter;
	int num_original = 0;
	categorias modo = MAYUSCULAS;
	
	cout<<"Ingresa numeros de N cifras cada uno separado por ',': ";
	
	do{
		num_user = cin.get();
		
		num_original = (num_user - '0');
		
		num_user = cin.get();
		
		while((num_user != 10) && (num_user != ',')){
			num_original = num_original * 10 + (num_user - '0');
			num_user = cin.get();
		}
		
		switch(modo){
			case MAYUSCULAS:
				num_original = num_original % 27;
				if(num_original == 0){
					modo = MINUSCULAS;
				}else{
					caracter = 'A' + num_original - 1;
					cout<<caracter;
				}
				break;
			case MINUSCULAS:
				num_original = num_original % 27;
				if(num_original == 0){
					modo = PUNTUACION;
				}else{
					caracter = 'a' + num_original - 1;
					cout<<caracter;
				}
				break;
			case PUNTUACION:
				num_original = num_original % 9;
				if(num_original==0){
					modo = MAYUSCULAS;
				}else{
					switch(num_original){
							case 1:
								caracter = '!'; 
								break;
							case 2:
								caracter = '?'; 
								break;
							case 3:
								caracter = ','; 
								break;
							case 4:
								caracter = '.'; 
								break;
							case 5:
								caracter = ' '; 
								break;
							case 6:
								caracter = ';';
								break;
							case 7:
								caracter = '"'; 
								break;
							case 8:
								caracter = '\'';
								break;
						}
						cout<<caracter;
					}
					break;
		}
	}while(num_user != 10);
	
	
	return 0;
}
/* Prueba 07 */