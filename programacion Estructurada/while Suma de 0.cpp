#include <stdio.h>
/*
El cliclo while guardara los valores de un usuario x, hasta que el usuario no ingrese el numero 0, no se terminara el ciclo
se iran sumando los que ingrese el usuario y se mostraran en pantalla al finalizar
*/
int main(){
	
	int num;// esta es la variable que va a ingresar el usuario 
	int suma = 0;
	printf("bienvenido\t Cajero de depositos\nAutomaticamente le desplegaremos el menu");
	printf("\nRecuerda que el deposito termina cuando ingreses un 0");
	printf("\nDigame usted caballero\n");
	while (num != 0){
		
		printf("Que cantidad desea ingresar?\n$");
		scanf("%d", &num);
		suma += num ;
		//este es el acumulkador, 
		/*aqui se ira almacenando el total de lo que se ha ingresado, 
		como un cajero pues*/
	}
	
	printf("Su total ingresado es de: $%d", suma);
	
	
	return 0;
}
