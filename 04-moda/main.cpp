#include<iostream>
using namespace std;

int comparacion(const void *numA, const void *numB){
	int *num1 = (int *)(numA);
	int *num2 = (int *)(numB);
	
	return *num1 - *num2;
}

int main(){
	
	int tamanio = 12;
	int nums[tamanio] = {4, 7, 3, 8, 9, 7, 3, 9, 9, 3, 3, 10};
	
	qsort(nums,tamanio,sizeof(int),comparacion);
	
	int contador_num_moda = 0;
	int valor_num_moda = 0;
	int contador_num = 0;
	
	for(int i = 0; i < tamanio; i++){
		contador_num++;	
		if(i == tamanio - 1 || nums[i] != nums[i + 1]){
			if(contador_num > contador_num_moda){
				contador_num_moda = contador_num;
				valor_num_moda = nums[i];
			}
			contador_num = 0;
		}
	}
	
	cout<<"El numero que se repite es: "<<valor_num_moda<<endl;
	cout<<"Se repite "<<contador_num_moda<<" veces."<<endl;
	
	return 0;
}



