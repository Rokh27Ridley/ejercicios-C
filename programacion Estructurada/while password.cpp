#include <stdio.h>
#define contra 2898
#define opor 5
/*
Quize experimentar con las variables constantes, para que así si se llegara a usar 
en otro acceso no se declara otra vez, como cuando te pide el PIN la compu para 
instalar aplicaciones de administrador.

la variable opor es para definir la cantidad de oportunidades de ingresar 
la contraseña.
*/

int main(){
	
	int pass;// La contraseña que va aingresar el usuario.
	int error = 0;//aqui se propone un contador de errores para el numero de intentos del usuario
	int chances = 5;//y este es el numero de intentos posible xd
	while (pass != contra){// aqui empieza el programa :b
		if (error == 0)//
			printf("\n\n\t¡Acceso restringido!\n");//mensajes chiditos
			
		if (error > 0)//
			printf("le quedan %d intentos.\n", chances);
			
		if (error >= 2)
			printf("Pista: son 4 digitos\n");
			
			/*
			Estos 3 if como nomas van a hacer una accion los deje con una llave,
			así mostrara mensajes a partir de cierto punto
			*/
		printf("Para ingresar, proporcione el PIN...\n\n");//mas mensajes chiditos
		printf("Password:\t");
		scanf("%i", &pass);// aqui el usuario podra ingresar la contraseña
		
		if (pass == contra){// aqui se divide un camino de Acceso y de acumuladores de errores
			printf("\nAcceso concedido, bienvenido.");
			
		}else {
			chances --;// aqui es para mostrarle al usuario cuantas oportunidades le quedan
			error ++;//y este otro va aumentando su contador de errores
			printf("\n\t¡¡¡acceso Denegado!!!\n");
			}if (error == opor){
				printf("Bloqueo de seguridad activado");// cuando llegue al limite pues despliega el mensaje
				break;//y se acaba el while, pq pues no le atino ni modo
			}
		
	}
	
	
	
	return 0;
}
