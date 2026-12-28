#include<iostream>
using namespace std;

int main(){
	
	int tamanio = 12;
	int nums[tamanio] = {7, 7, 3, 8, 7, 7, 3, 9, 7, 3, 3, 10};
	
	const int num_max = 10;
	int histograma[num_max];
	for(int i = 0; i < num_max; i++){
		histograma[i] = 0;
	}
	cout<<endl;
	
	for(int i = 0; i < tamanio; i++){
		histograma[nums[i] - 1]++;
	}

	int mayorFrecuencia = 0;
	for(int i = 1; i < num_max; i++){
		if(histograma[i] > histograma[mayorFrecuencia]){
			mayorFrecuencia = i;
		}
	}
	mayorFrecuencia++;
	
	cout<<"Numero que mayor se repite: "<<mayorFrecuencia<<endl;
	
	return 0;
}
