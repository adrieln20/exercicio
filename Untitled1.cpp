#include <stdio.h>


int main() {

    char nome[40];                
    float nota;                  
    int opcao = 1;                

    printf("Digite o seu nome: ");
    scanf(" %s", nome);

    printf("Digite a sua nota: ");
    scanf("%f", &nota);

    printf("\n Resultado \n");
    printf("Nome: %s\n", nome);
    printf("Nota: %.1f\n", nota);

    if (nota >= 70.0) {
        printf("Status: Aprovado!\n");
    } else {
        printf("Status: Reprovado!\n");
    }
    
    switch (opcao) {
        case 1:
            printf("Fim do programa.\n");
            break;
    }
    
    return 0;
}

