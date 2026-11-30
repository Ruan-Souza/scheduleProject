#include <stdio.h>
#include <string.h>

#define MAX 100
#define NOME 50
#define TEL 20

int menu(void);
int cadastro(char nomes[][NOME], char telefones[][TEL], int qtd);
void listar(char nomes[][NOME], char telefones[][TEL], int qtd);
void consulta(char nomes[][NOME], char telefones[][TEL], int qtd);
int excluir(char nomes[][NOME], char telefones[][TEL], int qtd);

int main(void){
    char nomes[MAX][NOME], telefones[MAX][TEL];
    int qtd = 0;
    int opcao;

    do{
        opcao = menu();

        switch(opcao){
            case 1:
                qtd = cadastro(nomes, telefones, qtd);
                break;
            case 2:
                listar(nomes, telefones, qtd);
                break;
            case 3:
                consulta(nomes, telefones, qtd);
                break;
            case 4:
                qtd = excluir(nomes, telefones, qtd);
                break;
            case 5:
                printf("Ate mais!\n");
                break;
            default:
                printf("Opcao invalida.\n");
        }
    }while(opcao != 5);

    return 0;
}

int menu(void){
    int opcao;

    printf("\nAgenda de contatos\n");
    printf("1 - Cadastrar contato\n");
    printf("2 - Listar contatos\n");
    printf("3 - Consultar contato\n");
    printf("4 - Excluir contato\n");
    printf("5 - Sair\n");
    printf("Escolha uma opcao: ");
    scanf("%i", &opcao);

    return opcao;
}

int cadastro(char nomes[][NOME], char telefones[][TEL], int qtd){
    if(qtd == MAX){
        printf("Agenda cheia.\n");
        return qtd;
    }

    printf("Nome: ");
    scanf(" %49[^\n]", nomes[qtd]);
    printf("Telefone: ");
    scanf(" %19[^\n]", telefones[qtd]);

    printf("Contato cadastrado.\n");
    return qtd + 1;
}

void listar(char nomes[][NOME], char telefones[][TEL], int qtd){
    int i;

    if(qtd == 0){
        printf("Agenda vazia.\n");
        return;
    }

    for(i = 0; i < qtd; i++){
        printf("%i - %s | %s\n", i + 1, nomes[i], telefones[i]);
    }
}

void consulta(char nomes[][NOME], char telefones[][TEL], int qtd){
    char busca[NOME];
    int i;
    int encontrou = 0;

    printf("Nome para consultar: ");
    scanf(" %49[^\n]", busca);

    for(i = 0; i < qtd; i++){
        if(strcmp(nomes[i], busca) == 0){
            printf("%s | %s\n", nomes[i], telefones[i]);
            encontrou = 1;
        }
    }

    if(!encontrou){
        printf("Contato nao encontrado.\n");
    }
}

int excluir(char nomes[][NOME], char telefones[][TEL], int qtd){
    char busca[NOME];
    int i, j;

    printf("Nome para excluir: ");
    scanf(" %49[^\n]", busca);

    for(i = 0; i < qtd; i++){
        if(strcmp(nomes[i], busca) == 0){
            for(j = i; j < qtd - 1; j++){
                strcpy(nomes[j], nomes[j + 1]);
                strcpy(telefones[j], telefones[j + 1]);
            }

            printf("Contato excluido.\n");
            return qtd - 1;
        }
    }

    printf("Contato nao encontrado.\n");
    return qtd;
}
