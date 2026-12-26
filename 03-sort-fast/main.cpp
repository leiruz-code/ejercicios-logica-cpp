#include<iostream>
using namespace std;

int compareFunc(const void *ptr1, const void *ptr2){
	int *num1 = (int *)(ptr1);
	int *num2 = (int *)(ptr2);
	
	return *num1 - *num2;
}

int main(){
	
	const int tamanio = 10;
	
	int array[tamanio] = {87, 28, 100, 78, 84, 98, 75, 70, 81, 68};
	
	qsort(array,tamanio,sizeof(int),compareFunc);
	
	for(int i = 0; i < tamanio; i++){
		cout<<array[i]<<" ";
	}
	
	return 0;
}