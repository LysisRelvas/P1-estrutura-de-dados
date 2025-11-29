#include <stdio.h>

int main() {

    int numero;

    printf("Informe um número de 1 a 12: \n");
    scanf("%d", &numero);

    switch(numero) {
        case 12:
        case 1:
        case 2:
            printf("Verão! \n");
    
    switch(numero) 
        case 3:
        case 4:
        case 5:
            printf("Outono! \n");

    switch(numero) 
        case 6:
        case 7:
        case 8:
            printf("Inverno! \n");

    switch(numero) 
        case 9:
        case 10:
        case 11:
            printf("Primavera! \n");
            break;
    
    default:
        printf("Número inválido! \n");
        break;
    
    }
    
    return 0;
}