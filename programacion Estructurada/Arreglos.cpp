/*un arreglo es una coleccion de elementos.
cada arreglo tiene sub indices que lo ubican dentro de la matriz de datos


(3, 1, 1, 10, 0, -100)
0   1	2	3	4	5

*/
#include<stdio.h>
/*
int main (){
	
	float calif [5];
	float promedio = 0;
	float cant = 0;
	int i = 0;
	printf("calificaciones a promediar\n");
	
	
	for ( int i = 0 ; i < 5; i++);{
	
		printf("dame la calificacion No. %i\n", i + 1);
		scanf ("%.2f", &calif [i]);
		printf("\n");
		promedio += calif[i];
		printf("\n");
	}
	printf("el promedio es %.2f\n", promedio / 5 );
	return 0;
}
*/
int main (){
	
	float calif [5];
	float promedio = 0;
	int n = 0;
	int i = 0;
	
	printf("Programa de calcula-Calificaciones\n");
	
	for ( i = 0; i < 5; i + 1);{ 
		printf("dime tu calificacion numero No. %i", n++); 
		scanf("%f", &calif[n]);
		promedio += calif[n];
		printf("\n");
		n ++;
	}
	printf("el promedio es %f", promedio/5);
	
	return 0;
}



