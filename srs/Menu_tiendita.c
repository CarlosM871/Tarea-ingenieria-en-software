#include<stdio.h>
int main()
{
    int opcion_menu;
    double manzanas=55.50;
    float total_manzanas;
    float total_carne;
    double carne=215.25;
    int cantidad_manzanas;
    int cantidad_carne;
    float total;
    while(opcion!=3)
    {

        printf("========================================== \n");
        printf("             Hola, buenas tardes        \n");
        printf("    bienvenido a la tienda inconveniente \n");
        printf("========================================== \n");
        printf("1. comprar articulo/editar compra \n");
        printf("2. pasar a caja \n");
        printf("3. salir \n");
        printf("seleccione una opcion: ");
        scanf("%d", &opcion_menu);
        switch (opcion_menu)
        {
            case 1:
            printf("\n seleccione cuantas manzanas quiere: ");
            scanf("%d", &cantidad_manzanas);
            printf("\n seleccione cuanta carne quiere: ");
            scanf("%d", &cantidad_carne);
            break;

            case 2:
            total_carne=cantidad_carne*carne;
            total_manzanas=cantidad_manzanas*manzanas;
            total=total_carne+total_manzanas;
            printf("\nsu total es de %f \n", total);
            break;

            case 3:
            printf("Hasta luego\n");
            break;
            
            default:
            printf("Opcion no valida \n");
        }
    }
}