#include <stdio.h>
#include <conio.h>
#include <locale.h>

int main (void){
	
	setlocale(LC_ALL,"");
	
	//problema 1
	int i=1;
	printf("Medina Varret Samuel Armando\t188902\n");
	printf("\nPARTE A: WHILE\n");
	while(i <=10){//define su limite en 10, aunque fuese 
				  //float si fuera 10.1 lo regresa
	
		printf("%d\n", i);
		i++;//funciona gracias al incremento del iterador
	}
	//iniciar la variable una vez mas para reiniciar el contador
	
	printf("\nPARTE B: FOR\n");
	
	for(i=1;i<=10;i++){// la estructura for es mas práctica en este caso.
		printf("%d\n", i);
		
	}
	
	
	getchar();
	return 0;
}
