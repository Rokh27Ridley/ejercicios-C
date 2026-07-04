#include<stdio.h>
#include<conio.h>
#define DESC10 0.9//uso estas variables definidas para calcular el desc, sacando el % restante aplicado el descuento
#define DESC20 0.8
#define DESC5 .95
int main (void){
	
	float compra, total=0, desc;
	char vip;
	
	printf("Samuel Armando Medina Varret \t188902\n");
	
	printf("Bienvenido al VIP o matic\n");
	//area de ingreso de datos
	printf("por favor, ingrese el monto de compra para calcular el descuento.\n");
	scanf("%f", &compra);
	
	printf("El usuario cuenta con membresia VIP? s/n\n");
	scanf(" %c", &vip);
	//esta seccion permite evaluar las posibilidades del descuento aplicado
	if (vip == 'n' && compra >= 1000){
		total = compra*DESC10;
	}else if (vip =='n'&& compra <1000){
		total = compra;
	}else if (vip == 's' && compra >=1000){
		total = compra * DESC20;
	}else if (vip == 's' && compra <1000){
		total = compra*DESC5;
	}
	//esta seccion calcula el monto del descuento.
	desc = compra - total;
	printf("Su compra de $%.2f ha generado un descuento de $%.2f su total es de $%.2f", compra, desc, total);
	
	
	getch();
	return 0;
}
