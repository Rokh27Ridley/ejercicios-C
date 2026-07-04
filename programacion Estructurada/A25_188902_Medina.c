#include<stdio.h>
#define N 6
#define M 7
int main(void){
	
	int num [N] = {15, 201, 57, 508, 65, 95};
	int mayor = 0;
	int i;
	int menor = 0;
	for (i = 0; i < N; i++){
		
		if (num[i] > mayor ){
			
			mayor = num [i];
		}
	}
	
	printf("El mayor numero del arreglo es = %d\n", mayor);
	
	
	int num [M];
	num[7] = 0;
	
	for (i = 0; i < 7; i++){
		
		if (i == 0 ){
				menor = num [i];
		} else if (num [i] < menor)
			menor = num[i];
		
	}
	
	printf("\nEl menor numero del arreglo es = %d\n", menor);
	
	return 0;
}
