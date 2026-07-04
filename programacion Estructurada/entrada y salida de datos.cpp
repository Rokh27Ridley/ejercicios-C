//ENTRADA Y SALIDA DE DATOS

#include<stdio.h>

/*int main (){
	int suma = 0;
	
	
	int a = 10;
	float b = 58.256248;
	char c = 'adios';
	
	
	printf("la suma es: %i", suma, "\n");
	
	
	printf("%i %.2f %lc",a,b,c);
	
	
	
	
	return 0;
}*/

int main(){
	
	int a;
	float b;
	char c; // solo guarda 1 valor
	
	/*
	printf("digite el valor a guardar\n");
	
	scanf("%i",&a);//		& en el scanf sirve para guardar los valores en las varaibles
	
	
	printf("la variable es:%i",a );
	
	
	printf("digame la gravedad de la tierra: \n");
	
	scanf("%f", &b);
	
	printf("usted dijo que la gravedad es de : %.2f", b);
	
	printf("digame su nombre");
	scanf("%c",&c);
	printf("su nombre es %c", c);
	*/
	
	char x[50];
	
	printf("digame su nombre");
	//scanf funciona para solo valores hasta antes de un espacio
	//scanf("%s",x);//lee hasta dond encuentra un espacio
	gets(x);
	printf("su nombre es %s", x);
	
	
	
	return 0;
}

















