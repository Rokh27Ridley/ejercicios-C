#include<stdio.h>
#include<conio.h>//la tecla bobesponja
#include<locale.h>//de la mano con la herramienta epica
int main (void){
	
	int temp;
	char ch = '°';
	setlocale(LC_ALL,"");//herramienta vital, permite poner caracteres especiales.
	
	printf("Samuel Armando Medina Varret\t188902\n");
	//descripcione para el usuario
	printf("--------Agente del clima--------\n");
	printf("Se le proporcionara una descripcion de la temperatura.");
	//entrada de datos
	printf("ingrese la temperatura °C.\n" );
	scanf("%d", &temp);
	
	//area de evaluacion de variable y despliegue de Info
	if (temp < 0){
		printf("%d°C clima helado, extreme precauciones.\n", temp);
	}else if (temp < 10){
		printf("%d°C Clima frio, se recomienda ir bien abrigado.\n",temp);
	}else if (temp < 20){
		printf("%d°C Clima fresco, una sudadera ligera es suficiente.\n",temp);
	}else if(temp < 30){
		printf("%d°C Clima templado, una temperatura excelente para nadar.\n",temp);
	}else {
		printf("%d°C Clima caluroso, se recomienda el uso de bloqueador.\n",temp);
	}
	
	
	getch();
	return 0;
}
