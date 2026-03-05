
// Projeto de um jogo de tabuleiro War utilizando estruturas e funções em C
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TERRITORIOS 50
#define TAM_NOME 100

// Estrutura para representar um território no jogo War
struct Territorio
{
    char nomeContinente[TAM_NOME];
    char bandeira[TAM_NOME];
    int numeroTropas;
};

// Função para limpar o buffer de entrada, evitando problemas com fgets após scanf
void limparBufferEntrada()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// Função principal do programa
int main() {
    struct Territorio mapa[MAX_TERRITORIOS];
    int totalTerritorios = 0;
    int opcao;

    // Loop principal do menu
    do {
        printf("\n-------Menu-------:\n");
        printf("1. Adicionar Território\n");
        printf("2. Listar Territórios\n");
        printf("3. Sair\n");
        printf("--------------------------\n");
        printf("Escolha uma opção:\n");
        scanf("%d", &opcao);
        limparBufferEntrada();

        switch (opcao) {

            // Adicionar um novo território
            case 1:
                printf("\n-------Adicionar Território-------\n");

                if (totalTerritorios < MAX_TERRITORIOS) {
                    printf("Digite o nome do continente:\n");
                    fgets(mapa[totalTerritorios].nomeContinente, TAM_NOME, stdin);

                    printf("Digite a bandeira do território:\n");
                    fgets(mapa[totalTerritorios].bandeira, TAM_NOME, stdin);
                    
                    mapa[totalTerritorios].nomeContinente[strcspn(mapa[totalTerritorios].nomeContinente, "\n")] = '\0';
                    mapa[totalTerritorios].bandeira[strcspn(mapa[totalTerritorios].bandeira, "\n")] = '\0';

                    printf("Digite o número de tropas no território:\n");
                    scanf("%d", &mapa[totalTerritorios].numeroTropas);
                    limparBufferEntrada();

                    totalTerritorios++;
                    printf("Território adicionado com sucesso!\n");
                } else {
                    printf("Limite de territórios atingido. Não é possível adicionar mais.\n");
                }
                break;

                // Listar os territórios cadastrados
            case 2:
                printf("\n-------Lista de Territórios-------\n");
                for (int i = 0; i < totalTerritorios; i++) {
                    printf("Território %d:\n", i + 1);
                    printf("Continente: %s\n", mapa[i].nomeContinente);
                    printf("Bandeira: %s\n", mapa[i].bandeira);
                    printf("Número de Tropas: %d\n", mapa[i].numeroTropas);
                    printf("--------------------------\n");
                }

                // Espera o usuário pressionar Enter para continuar
                printf("Pressione Enter para continuar...");
                getchar();
                break;

            case 3:
                printf("Saindo do programa...\n");
                break;
            
                default:
                    printf("Opção inválida. Tente novamente.\n");
                    printf("Pressione Enter para continuar...");
                    getchar();
                    break;
            }
        } 
        while (opcao != 3);
        return 0;
    }