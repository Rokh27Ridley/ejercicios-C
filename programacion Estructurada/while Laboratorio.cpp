#include<stdio.h>


#define CONCENTRACION_MAX_ALCOHOL 60
#define CONCENTRACION_MAX_ESENCIA 60
#define CODIGO_ESENCIA_PROHIBIDA 'x'
#define MEZCLA_MINIMA_TOTAL 20
#define LOTES_ANALISIS 2
#define NOMBRE_LABO "Umbrella inc"

int main(){
	int promalc = 0, promscent = 0;
	int opc;
	int i = 0;
	int alch, scent, codese;
	int rejec = 0;
	int aprob = 0;
	int risk = 0;
	int totalc = 0, totscent = 0;
	int total = 0;
	printf("\nbienvenido a industrias %s", NOMBRE_LABO);
	printf("Se analizaran %d lotes quimicos.\n Por favor siga las instrucciones :)\n");
	for (i = 1; i <= LOTES_ANALISIS;i++){
	
		
		printf("Ingrese la concentracion de alcohol 0 a 100 del lote no. %d\n", i);
		scanf("%i", &alch);
		while(alch <= 0 || alch >= 100){
			printf("\npor favor ingrese un valor restringido\t");
			scanf("%i", &alch);
		}
		totalc+=alch;
		
		printf("Ingrese la concentracion de esencia (0 a 100) del lote no. %d\n", i);
		scanf("%i", &scent);
		while(scent < 0 || scent > 100){
			printf("\npor favor ingrese un valor restringido\t");
			scanf("%i", &scent);
		}
		totscent+=scent;
		printf("Ingrese el codigo de Escencia (a, b, c o x) del lote no. %d\n", i);
		fflush(stdin);
		scanf("%c", &codese);
		
		/*while(codese !='a'||codese !='b'||codese !='c'||codese !='x'){
			printf("\nesencia no valida\n");
			fflush(stdin);
			scanf("%c", &codese);
		}*/
		
		
		
		if(codese == CODIGO_ESENCIA_PROHIBIDA){
			printf("\n¡¡Lote rechazado!!\nInfringe la sustancia prohibida %C\n", CODIGO_ESENCIA_PROHIBIDA);
			rejec ++;
			
		}else if (alch > CONCENTRACION_MAX_ALCOHOL){
			
			printf("\n¡¡Lote rechazado!!\nAlcohol fuera del limite establecido en %d%%\n", CONCENTRACION_MAX_ALCOHOL);
			rejec ++;
		}else if (scent > CONCENTRACION_MAX_ESENCIA){
			
			printf("\n¡¡Lote rechazado!!\nNiveles de esencia excedidos.");
			rejec ++;
		}else if((alch+scent) < MEZCLA_MINIMA_TOTAL){
			printf("\n¡¡Lote rechazado!!\nNo cumple con el requerimiento minimo de mezcla (%d)\n",MEZCLA_MINIMA_TOTAL );
			rejec ++;
		}else{
			printf("\n¡Lote Aprobado!\n");
			aprob++;
		} 
		
		if (alch>60 && scent>60){
			printf("\nMezcla extremadamente flamable, extreme precaucion\n");
			
		}
		
		if (alch>70 || scent > 70){
			risk++;
		}
		
		printf("\nLotes aprobados: %d", aprob);
		printf("\nLotes rechazados: %d", rejec);
		printf("\nAlcohol almacenado: %d litros", totalc);
		printf("\nEsencia almacenada: %d litros", totscent);
		printf("\nLotes de riesgo: %d\n", risk);
		
		
			
	}
		total = aprob+rejec;
		promscent += scent/LOTES_ANALISIS;
		promalc +=alch/LOTES_ANALISIS;
		//reporte
		
		
		printf("----------%s----------",NOMBRE_LABO);
		printf("\nTotal de lotes analizados: %d", total);
		printf("\nTotal de Lotes aprobados: %d", aprob);
		printf("\nTotal de Lotes rechazados: %d", rejec);
		printf("\nPromedio de Concentracion de alcohol %d%%", promalc );
		printf("\nPromedio de Concentracion de Esencia %d%%", promscent);
		
		
		
		

	
	
	return 0;
}
