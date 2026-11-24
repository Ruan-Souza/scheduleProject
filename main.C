#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int menu(void);
int cadastro(char nome[99]);
int consulta(char nome[99]);

int main (void){
    int opcao;
    char nome[99] = "";

    do{
        opcao = menu();
        switch (opcao){
            case 1:
                printf("\nCadastro de clientes: \n");
                cadastro(nome);
                break;
            case 2:
                printf("\nConsulta de clientes: \n");
                consulta(nome);
                break;
            case 3:
                printf("\nLista de clientes: \n");
                break;
            case 4:
                printf("\nExcluir clientes: \n");
                break;
            case 5:
                printf("\nAte Mais \n");
                break;
            default:
                printf("\nContato nao encontrado! \n");
        }

    }while (opcao != 5);

    return 0;
}
/*Funcao menu*/
int menu(void){
    int menu;

    printf("\nMenu:\n");
    printf("1.Cadastro de clientes: \n");
    printf("2.Consulta de clientes: \n");
    printf("3. Lista de clientes: \n");
    printf("4. Excluir clientes: \n");
    printf("5. Sair \n");

    printf("Digite a funcao desejada: ");
    scanf(" %d", &menu);

    return menu;
}

/*Funcao cadastro*/
int cadastro(char nome[99]){
    char telefone[99];
    int contador = 0;

    printf("Digite o nome do cliente: ");
    scanf(" %[^\n]s", &nome[contador]);
    printf("Digite o telefone do cliente: ");
    scanf(" %[^\n]s", telefone);
    printf("\nCadastro realizado com sucesso!\n");

    contador++;
    return 0;
}

/*Funcao Consulta*/
int consulta(char nome[99]){
    char busca[99];

    printf("Digite o nome do cliente que deseja consultar: ");
    scanf(" %98[^\n]s", busca);
        if(strcmp(nome, busca) == 0){
            printf("Cliente encontrado: %s\n", nome);
            return 0;
        }else{
            printf("Cliente nao encontrado.\n");
            return -1;
    }
}