#include <stdlib.h>
#include <stdio.h>


int main (void){
    char menu;

    do{
        printf("Menu:\n");
        printf("1.Cadastro de clientes: \n");
        printf("2.Consulta de clientes: \n");
        printf("3. Lista de clientes \n");
        printf("4. Excluir clientes \n");
        printf("5. Sair \n");

        switch (menu){
            case '1':
                printf("Cadastro de clientes: \n");
                break;
            case '2':
                printf("Consulta de clientes: \n");
                break;
            case '3':
                printf("Lista de clientes: \n");
                break;
            case '4':
                printf("Excluir clientes: \n");
                break;
            case '5':
                printf("Sair: \n");
                break;
            default:
                printf("Contato nao encontrado! \n");
        }
    }while (menu != '5');

    return 0;
}