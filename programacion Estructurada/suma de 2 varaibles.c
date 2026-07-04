//directivas del preprocesador y variables


#include<stdio.h>


/*sirve para poner datos en panbtalla y leer datos*/
#define PI 3.1416 //los macors definen vcvariables que se usan a lo largo del programa
int y = 10;//*variable Global

int main(){
	int x = 10;//variable local, solo se utiliza dentro de la funcion

	
	
	float suma = 0;
	
	
	suma = PI + x;
	
	
	printf("El total es: %.3f",suma);


	
	
	return 0;
}

/* Usar %i de (int) cuando se quiera mostrar una variable en pantalla con el valor ENTERO

			Usar %(.Decimales a mostrar) i/f  esto redondea los decimales a su mas proximo
			
En cambio si se pretende usar una variable de tipo real, se usara %f (float)*/
