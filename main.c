#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

char nome[50];
int idade;
float altura, massa;
char escolha;

void display_menu() {
    printf("Menu:\n");
    printf("a. altura\n");
    printf("m. massa corporea\n");
    printf("i. idade\n");
    printf("n. nome\n");
    printf("e. exibir informacoes\n");
    printf("0. sair\n");
    printf("Escolha uma opcao: ");
}

int main() {
 


    while (1) {
       
        display_menu();
        scanf(" %c", &escolha);

        switch (escolha) {
            case 'a':
                printf("Voce selecionou altura\n");
                printf("Digite a altura: ");
                scanf("%f", &altura);
                system("clear");
                break;
            case 'm':
                printf("Voce selecionou massa corporea\n");
                printf("Digite a massa: ");
                scanf("%f", &massa);
                system("clear");
                break;
            case 'i':
                printf("Voce selecionou idade\n");
                printf("Digite a idade: ");
                scanf("%d", &idade);
                system("clear");
                break;
            case 'n':
                printf("Voce selecionou nome\n");
                printf("Digite o nome: ");
                scanf("%s", nome);
                system("clear");
                break;
            case 'e':
                printf("Voce selecionou exibir informacoes\n");
                printf("Nome: %s\n", nome);
                printf("Idade: %d\n", idade);
                printf("Altura: %.2f\n", altura);
                printf("Massa: %.2f\n", massa);
                sleep(10);  
                break;  
            case '0':
                printf("Saindo...\n");
                exit(0);
                system("clear");
                break;
            default:
                printf("Opcao invalida. Tente novamente.\n");
                break;
        }
       
    }

    return 0;
}