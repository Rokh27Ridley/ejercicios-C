#include<stdio.h>

int main (){
	
	
	int  n, prod;
	float total [1];
	int op;
	char name[50];
	int subCli = 0;
	float precios [4] = {25,20,40,30};//los precios de los productos en un arreglo de variables
	int i = 0;
	int pedidos = 0;// calcula el totoal de productos pedidos en las iteraciones del ciclo for, llevando un total
	int prodSell = 0;
	
	do {
		
		total [0] += subCli;/*colocar el acumulador del total de ventas al inicio me permite
							Que con cada repetir de las acciones del menú mi subtotal se guarde en la variable total
							asi una vez que vuelva a registrar pedido se acumulara al terminar el registro.*/
		subCli = 0;//reiniciar el valor de Subcli en cada registro de pedido permite que no se acumule el siubtotal de la venta anterior
		printf("---------------------------------\n");
		printf("\n---Cafeteria el mas negro cafe---\n");
		printf("1. Registrar pedido\n");
		printf("2. Mostrar estadisticas del dia\n");
		printf("3. Evaluar el desempeño\n");
		printf("4. Salir\n");
		printf("---------------------------------\n");
		scanf("%i", &op);
	
	
			 
		if (op < 1 || op > 4){
				
		printf("Porfavor seleccione una opcion valida\n");
			do{
				scanf("%i", &op);
			} while (op < 1 ||
			 op > 4);	
		
		}
		
		switch(op){
			
			
			case 1 :
				printf("--------------------\n");
				printf("Cual es su nombre\n");
				scanf("%s", &name);
			    //numero de productos
			    int cant;
			    int choice;
			    printf("-----------------------------\n");
			    printf("Cuantos productos quiere?\n");
			    scanf("%i", &cant);
			    prodSell += cant;//la cantidad de productos vendidos por compra
			    for ( i = 0; i < cant; i++)

				{
					printf("-----------------------------\n");
			        printf("\nSeleccione su producto \n");
			        printf("\n\n");
			        printf(" 1. Cafe\n 2. Pan\n 3. Pastel\n 4. Chocolate\n");
			        printf("---------------------------------\n");
			        printf("\n");
			        scanf("%i", &choice);//la variable choice me dara el indice del arreglo de lo precios de los productos
					
					
       	 			subCli += precios[choice-1];//el subtotal por pedido efectuado
       	 																				//total[0] +=subCli; (linea 84)este valor no podia ser aqui, pues incluso en la ultima vuelta se agrega el ultimo precio (linea 84)
       	 			if (i == cant-1 )/*este if indica que ha terminado el ciclo 
										y dara el total de la venta*/
						{
		    			if (subCli > 500){
		    				subCli *= .9;
							printf("Felicidades, por su compra mayor a $500\nSe ha llevado un descuento\n"); 
							printf("\nEl total es de : $ %i\n\n", subCli);//una despedida para el cliente diciendole cuanto paga
       	 					printf("vuelve pronto %s\n", name);// y su nombre todo bello claro que si
						}else{
						
						printf("\nEl total es de : $ %.2i\n\n", subCli);//una despedida para el cliente diciendole cuanto paga
       	 				printf("vuelve pronto %s\n", name);// y su nombre todo bello claro que si
						}
					}
    			}
    			pedidos += 1;
    			
				break;/*se escribe break para poder cortar la accion de switch, de
						lo contrario seguiria el 2do*/
			case 2 :
				if (pedidos == 0)
					{
						printf("\nAun no has registrado ninguna venta.\n");
					
					}else
						{
					 		printf("\n");
							printf("\n");
							printf("\nlos pedidos de hoy son: %i\n", pedidos);
							printf("Se vendieron: %i productos", prodSell);
							printf("\nLas ventas totales son de: %.2f\n", total[0]);//¿¿¿¿total da cero, porque ????
							printf("\n");
							printf("\n");
							/*
							el array estaba tomando el valor de la linea 60, el cual, aunque el case no se efectuaba guardaba el valor de la ultime iteracion.
							*/
						}
				break;
			case 3:
				
				
				if (total[0] > 1000 && pedidos > 10)
				{
					printf("¡Excelente jornada laboral, las ventas fueron altas y hubo bastantes clientes");
				}else
					{if (total[0] > 500 && total[0] < 800 || pedidos >= 5){
					
						printf("Jornada aceptable, pero se puede mejorar");
				}
					else{
						
						printf("\n\nBaja actividad, se requiere un comercial brou :c\n\n");
					}
			
				break;
			case 4:
				printf("Muchas gracias por usar el Asistente de servicio El Cafe mas Negro");
				printf("\n");
				printf("\n");
				printf("\n");
				printf("\n");
				printf("\n");
				printf("El total de ventas fue: $%.2f\n", total[0]);
				printf("el total de clientes atendidos fue de: %i\n", pedidos);
				break;	
						
						
						
		}
		
		
		
		
		
	}
	} while (op!=4);
	  
		
		
		
	
	
	
	
	
	
	
	return 0 ;
}
