#include <stdio.h>

int main()
{
	/*
	int precios [5];

	for(int i = 0; i < 5; i++)
	{
	    precios[i] = i;

	}
	for (int i = 0; i < 5; i++)
	{
	printf("los valores son %d: %i\n", i+1, precios[i] );
	}
	*/

	int precios [4] = {20,30,40,25};
    //numero de productos
    int cant;
    int choice;
    int subCli = 0;
    printf("Cuantos productos quiere?\n");
    scanf("%i", &cant);
    int i = 0;
    for ( i = 0; i < cant; i++)
    {
        printf("Seleccione su producto \n");
        printf("\n\n");
        printf(" 1. Cafe\n 2. Pan\n 3.Pastel\n 4. Chocolate");
        printf("\n");
        scanf("%i", &choice);
        
        subCli += precios[choice-1];
    }
    

    printf("%i", subCli);



	return 0;
}
