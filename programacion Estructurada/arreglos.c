#include<stdio.h>
#include<conio.h>
#include<locale.h>
//protos



//mainkol jackson
int main (void){
	setlocale(LC_ALL, "");
	//variadamente te declaro en mi mainkol jordan
	int m = 3;
	int edades [5];
	int i = 0;
	//imprimatura
	/*
	printf("El primer espacio del arreglo es igual a: %d\n", edades[0]);
	printf("El segundo espacio del arreglo es igual a: %d\n", edades[1]);
	printf("El tercero espacio del arreglo es igual a: %d\n", edades[2]);


	edades [1]= 22;
	printf("El primer espacio del arreglo es igual a: %d\n", edades[0]);
	printf("El segundo espacio del arreglo es igual a: %d\n", edades[1]);
	printf("El tercero espacio del arreglo es igual a: %d\n", edades[2]);
	
	*/
	/*
	for (i = 0; i < m; i++){
		printf("El %d° espacio del arreglo es igual a: %d\n", (i+1), edades[i]);
	}
	*/
	//pedir y leer
	for (i = 0; i < 5;i++){
		
		printf("\nIngresa la edad no. %d :", (i+1));
		scanf("%d", &edades[i] );
		
	}
	
	printf("valores ingresados\n");
	
	for (i = 0; i < 5; i++){
		
		printf("Edades [%d]:\t%d\n", i ,edades[i] );
		
	}

getch();
	return 0;
}




//defi
