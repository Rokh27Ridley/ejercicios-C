#include <stdio.h>

int main (){
	
	int nume = 0;// servira para que el usuario de su umero a guardar
	int numposi = 0;//para contar la cantidad de numeros positivos
	int falpaso = 0; // para contar cuantos depositos fueron de 0, o anulados
	printf("bienvenido al sumador de saldo\n");
	printf("la maquina ira sumando la cantidad de ingresos");
	while (nume >= 0){
		//printf("%d", numposi); // para demostrar que se guardaba el valor
		printf("\ningrese un numero, para terminar ingrese uno negativo.\n");
		scanf("%d", &nume);// solo como interfaz, ipide los datos del  numero para evaluar si es positivo o negativo
		if (nume>0){
			numposi++;	//aqui se acumula si lo es
		}else if (nume==0){
			falpaso++;//aqui se guarda otro contador si es 0
		}else if (nume < 0) break;//si llega al negativo se cierra el programa
		
	}
	printf("\nSe hicieron %d depositos efectivos.", numposi);
	printf("\nSe anularon %d depositos.", falpaso);
	
	return 0;
}
