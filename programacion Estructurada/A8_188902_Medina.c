#include <stdio.h>
#include <conio.h>
#include <locale.h>
int main (void){
	
	int menu;
	int num;
	int resi;
	int opc;
	setlocale(LC_ALL,"");
	
	printf ("Medina Varret Samuel Armando\t188902\n");
	
	do{//este do while permite que el programa ejecute el switch hasta que se presione 5 como opcion.
		printf ("Bienvenido\n");
		printf ("Ingrese una opcion del menú\n");
		printf ("1.Capturar número\n2.Mostrar número\n3.Par o Impar\n");
		printf ("4.Cambiar número\n5.Salir.\n");
		scanf ("%d", &menu);
		//verificaddor de menu, regresa si no es un valor dentro de 1 a 5
		while (menu <0 || menu > 5){
			printf("ingrese una opcion valida\n");
			scanf ("%d", &menu);
		}
		
		switch (menu){
			//Capturar Número.
			case 1:
				printf("Ingrese un numero *positivo* para evaluar.\n");
				scanf("%d", &num);
				//menú de revalidacion de varaibles.
				while (opc < 0){
					printf("ingrese un número válido\n");
					scanf("%d", &num);
				}
				printf("Número guardado\n");
				break;
			//mostrar número
			case 2:
				
				if(num <0){//se evalua por si aun no se ingreso un valor
					printf ("No hay un valor aún\n");
				}else{
					printf("El número guardado es: %d\n", num);
				}
				
				break;
			//par o impar
			case 3:
				resi=num%2;// calcular el residuo de la divison díra si quedan decimales o no y los comparara con 0 
				if(resi == 0){
					printf("¡Es par!\n");
				}else{
					printf("No es par :c\n");
				}
				
				break;
			//cambiar número	
			case 4:
				printf("Ingrese su nuevo número.\n");
				scanf ("%d", &opc);
				//sistema de validacion de variable
				while (opc < 0){
					printf("ingrese un número válido\n");
					scanf("%d", &num);// si no empata mayor que 0 se repetira
				}
				printf("¡Número actualizado!\n");
				break;
			//salir
			case 5:
				printf("¡Hasta luego!\n");
				break;
		}
		
	}while (menu != 5);
	
	/* 
	//e porque el menu debe implementarse con do-while?
			Porque al momento de que la variable sea 5, se terminara,
		pero primero se debe pedir el numero.
		
	ene que parte del programa se uso while y porque?
			porque se necesitaba para evaluar las entradas validas,
		por lo que si sale de un rango establecido va a seguir solicitando la info
		
	que que estructura de seleccion te resulto mas clara if o switch?
			la verdad es que las 2, aun asi considero que me altara practica para implementar
		mejores soluciones a problemas.
	que que error fue el mas comun durante el desarrollo?
			la verdad es que gracias a que hice el diagrama de flujo
		pude tener mas claridad al momento de programar asi que salio a la primera, 
		sin embargo agregue mas situaciones con if para evaluar cosillas que no 
		inclui en el diagrama
	*/
	
	
	getchar();
	return 0;
}
