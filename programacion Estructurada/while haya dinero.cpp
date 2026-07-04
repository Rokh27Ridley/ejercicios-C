#include<stdio.h>

#define SALDO 500// el varo disponible en el cajero.


int main (){
	
	float retiro = 0;//lo que vayais a retirar pibe
	float resto = SALDO;// para que iniciemos en valores aceptados del while. 
	
	printf("\nBienvenido de vuelta usuario al Cajero SMoMatic\n"); // damo la bienvenido al caballere
	while (resto > 0){// si el dinero es aun positivo pues dejaremos segui retirando
		printf("Saldo actual: %.2f", resto);//este sirve para mostrar el cambio de saldo en cada iteracion, super util para saber cuanto queda
		printf("\nCuanto desea retirar?\n");
		scanf("%f", &retiro);//aqui el usuario decide el valor que se le restara a la variable resto
		
		resto -= retiro;//justo aqui se contabiliza la sustraccion de money
		if (resto == 0){
			printf("\nSea ha quedado sin fondos, cerrando por seguridad.\n");
			break;
		}
	}
	
	
	return 0;
}
