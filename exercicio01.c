#include <stdio.h>

int main() {

    int numero;

    printf("Informe um número de 1 a 5: \n");
    scanf("%d", &numero);
   

    switch(numero) {
        case 1:
            printf("Região Sul: R$ 5,00 \n");
            break;

        case 2:
            printf("Região Sudeste: R$ 5,00 \n");
            break;

        case 3:
            printf("Região Centro-Oeste: R$ 7,50 \n");
            break;

         case 4:
            printf("Região Nordeste: R$ 12,50 \n");
            break;
        
        case 5:
            printf("Região Norte: R$ 15,00 \n");
            break;

        default:
            printf("Inválido!\n");
     
    }

    return 0;
}
