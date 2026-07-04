#include<stdio.h>
#include<locale.h>
#define N 6 //al final si me dejo con una constante

int main (void){
	setlocale(LC_ALL,""); 
	printf("Samuel Armando Medina Varret \t 188902\n");
	
	float arr [N] = {9.1,9.8, 8.7, 8.9, 5.6, 9.5,};//para meter el número de arrays
	
	float sumasss = 0;
	
	int i;
	
	float prom;
	
	for (i = 0; i < N; i++){
		
		sumasss += arr[i];
		
	}
	prom = sumasss/6;	
	printf("\nLa suma de los datos es de = %.2f , el promedio = %.2f", sumasss, prom);
	
	return 0;
}
