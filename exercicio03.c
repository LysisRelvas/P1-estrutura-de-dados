#include <stdio.h>

int main() {

    int carne;
    float preco_carne;

    int acompanhamento;
    float preco_acompanhamento;

    int bebida;
    float preco_bebida;

    printf("Escolha um número: 1 [Filé de Frango], 2 [Bisteca Suína], 3 [Carne de Panela], 4 [Peixe Empanado] e 5 [Carne de Soja]: \n");
    scanf("%d", &carne);

    printf("Escolha um número: 1 [Arroz e Feijão], 2 [Arroz e Fritas], 3 [Macarrão Alho e Óleo] e 4 [Macarrão à Bolonhesa]: \n");
    scanf("%d", &acompanhamento);

    printf("Escolha um número: 1 [Coca-Cola 200 ml], 2 [Suco de Laranja 200 ml] e 3 [Água Mineral 350 ml]\n");
    scanf("%d", &bebida);

    switch (carne) {
        case 1:
            preco_carne = 15.00;
            break;
        
        case 2:
            preco_carne = 15.00;
            break;

        case 3:
            preco_carne = 17.50;
            break;

        case 4:
            preco_carne = 16.00;
            break;

        case 5:
            preco_carne = 18.00;
            break;
        
        default:
            printf("Opção inválida! \n");
            break;

    }

    switch (acompanhamento) {
        case 1:
            preco_acompanhamento = 10.00;
            break;
        
        case 2:
            preco_acompanhamento = 11.00;
            break;

        case 3:
            preco_acompanhamento = 12.00;
            break;

        case 4:
            preco_acompanhamento = 14.00;
            break;

        default:
            printf("Opção inválida! \n");
            break;
    
    }

    switch (bebida) {
        case 1:
            preco_bebida = 2.50;
            break;
        
        case 2:
            preco_bebida = 4.50;
            break;

        case 3:
            preco_bebida = 1.50;
            break;

        default:
            printf("Opção inválida! \n");
            break;
    
    }

    switch (carne) {
        case 1:
            printf("Filé de Frango \n");
            break;
        
        case 2:
            printf("Bisteca Suína \n");
            break;

        case 3:
            printf("Carne de Panela \n");
            break;

        case 4:
            printf("Peixe Empanado \n");
            break;

        case 5:
            printf("Carne de Soja \n");
            break;
        
        default:
            printf("Opção inválida! \n");
            break;

    }

    switch (acompanhamento) {
        case 1:
            printf("Arroz e Feijão \n");
            break;
        
        case 2:
            printf("Arroz e Fritas \n");
            break;

        case 3:
            printf("Macarrão Alho e Óleo \n");
            break;

        case 4:
            printf("Macarrão à Bolonhesa \n");
            break;

        default:
            printf("Opção inválida! \n");
            break;
    
    }

    switch (bebida) {
        case 1:
            printf("Coca-Cola 200 ml \n");
            break;
        
        case 2:
            printf("uco de Laranja 200 ml \n");
            break;

        case 3:
            printf("Água Mineral 350 ml \n");
            break;

        default:
            printf("Opção inválida! \n");
            break;
    
    }

    float total = preco_carne + preco_acompanhamento + preco_bebida;
    printf("Valor total é: %.2f \n", total);
}