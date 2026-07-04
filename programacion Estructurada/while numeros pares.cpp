#include <stdio.h>

int main (){
	
	int nume = 0;// servira para que el usuario de su umero a guardar
	int numpar = 0;//para contar la cantidad de numeros pares

	printf("bienvenido al sumador de saldo\n");
	printf("la maquina ira sumando la cantidad de ingresos...\nde numeros pares\n");
	while (nume >= 0){
		//printf("%d", numposi); // para demostrar que se guardaba el valor
		printf("\ningrese un numero, para terminar ingrese uno negativo.\n");
		scanf("%d", &nume);// solo como interfaz, ipide los datos del  numero para evaluar si es par o no
		if (nume%2==0){//el modulo define si el residuo es 0, esto evalua la condicion para acumular
			numpar++;	//aqui se acumula si lo es
		}else if (nume==-1){
			break;
		}
	
	}
	printf("\nse contaron %d numeros pares.", numpar);
	return 0;
}

/*
la verdad tome el mismo que el de los numeros positivos 
pero cambie la condicion de la suma de iteraciones.
*/
