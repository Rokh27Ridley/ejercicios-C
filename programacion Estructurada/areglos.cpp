/* 
Arreglos
*/
	/*int arreglo [4] = {25,30,40,20};
	printf("%i\n", arreglo[0]);*/

#include <stdio.h>

int main ()
{
	int sizeA;
	printf("tamaño del arreglo\n");
	scanf("%i", &sizeA);
	
	int edad[sizeA];
	int i;
	for ( i = 0; i <sizeA; i+1);{
		printf("ingresa tu edad%i\n", i+1);
		scanf("%i",edad[i]);
		
	}
	
	
	printf("los valores del arreglo son: \n");
	int b;
	for ( b = 0; b < sizeA; b+1);{
		printf("%i-\n", edad[b]);
	}
	
	
	return 0;
}


