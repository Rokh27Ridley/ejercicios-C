//tipos de datos


#include<stdio.h>



int main(){
	
	char a = 'e';//el tamaño es de un byte, rango de 0 a 255 caracteres.
	
	short b = -15;//tamaño de 2 bytes, tiene un rango de -128 a 127  usa %i
	
	int c = 1024; // tiene 2 bytes de rango, -32768  a  32767
	
	unsigned int d = 128; //tamaño de 2 bytes con rango de 0 a 65535,   unicamente es positivo
	
	long e = 123456; // tamaño de 4 bytes con rango de  -2147483648 a 2147483637
	
	float f = 9.81 ; //Tamaño de 4 bytes añ iguañl que el Long
	
	double g = 123123.123123 ; /* es un tipo de dato con tantas posibilidades de decimales como enteros
								tamaño de 8 bytes.*/
	
	
	
	
	printf("La letra es  %d", b);
	
	
	
	return 0;
}
