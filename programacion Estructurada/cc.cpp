#include <stdio.h>
#include <conio.h>
#include <locale.h>

int main (void){
	
	setlocale(LC_ALL,"");
	printf("Medina Varret Samuel Armando\t188902\n");
	
	
	/*
	Observa el siguiente fragmento:
	int i=1;
	
	do{
		printf("%d\n", i)
		i++
	}while (i<=5)
	
	1. ¿Era necesario usar do-while?
		No necesariamente, se podia usar un ciclo For
	2. ¿Podría resolverse mejor con For?
		Definitivamente, hay cosas para cada ocación
		eb lo personal usaría do-while para un metodo
		mas complejo donde el usuario pudiera terminar el ciclo el mismo.
	3. ¿Qué estructura es más clara en este caso?
		El ciclo for dejaria entrever mas claridad, aunque la
		simpleza del ciclo while lo hace ver mas estético...
		
		
		
		Reflexión.
		1.¿En qué problema fue más clara la estructura for?
			Tanto en el primero como el cuarto, pues en
			los demas no se hubiera aplicado funcionalmente.
		2.¿En que casos do-while fue la mejor opción?
			En el Problema 3, el menú se expresa de mejor manera
			en un do-while ya que es posible entrar directo a un 
			menú sin inicializar la variable de menu.
		3.¿Cuando preferirías usar while?
			Por ejemplo en un menú que requiera una autenticación y
			esta falle, de modo que pueda mostrar un mensaje diferente 
			hasta que se ingrese un valor valido.
		4.¿Qué criterio usarías para elegir un ciclo en un programa real?
			Si los ciclos deben ser finitos o terminados por el usuario,
			en el primer caso, debera existir una constante como para calcular
			la sumatoria de N elementos.
			En cambio el while sugiere una variable suceptible a cambios
			manejados tanto por situaciones lógicas como por el usuario mismo,
			es decir, tienen un mecanismo que altera su valor para cesar el ciclo.
	*/
	
	getchar();
	return 0;	
}
