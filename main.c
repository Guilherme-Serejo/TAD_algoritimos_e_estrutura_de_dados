#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "despesas.h"

//Declaracao das funcoes auxiliares

int lerInteiro(const char *mensagem, int *valor);
int lerFloat(const char *mensagem, float *valor);
int confirmar(const char *mensagem);
void exibirDespesas(const Despesas *d);

// Declaracao dos menus

void menuRegistrar(Despesas *d);
void menuConsultar(const Despesas *d);
void menuAlterar(Despesas *d);
void menuDeletar(Despesas *d);

// =====================================
// BLOCO 1 - Funcoes auxiliares
// =====================================

int lerInteiro(const char *mensagem, int *valor) {
    char buffer[100];
    char extra;

    while (1) {
        printf("%s", mensagem);
        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            return 0; // Erro de leitura
        }

        // Verifica se leu exatamente um inteiro e nenhum caractere invalido apos ele
        if (sscanf(buffer, " %d %c", valor, &extra) == 1) {
            return 1;
        }

        printf("Entrada invalida! Digite um numero inteiro.\n");
    }
}

int lerFloat(const char *mensagem, float *valor) {
    char buffer[100];
    char extra;

    while (1) {
        printf("%s", mensagem);
        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            return 0; // Erro de leitura
        }

        // Verifica se leu exatamente um float e nenhum caractere invalido antes(retorna 0) ou apos(retorna 2) dele
        if (sscanf(buffer, " %f %c", valor, &extra) == 1) {
            return 1;
        }

        printf("Entrada invalida! Digite apenas um valor numerico.\n");
    }
}

int confirmar(const char *mensagem) {
    char buffer[100];
    char resposta;
    char extra;

    while (1) {
        printf("%s (S/N): ", mensagem);
        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            return 0;
        }

        if (sscanf(buffer, " %c %c", &resposta, &extra) == 1) {
            resposta = (char)toupper((unsigned char)resposta);
            if (resposta == 'S') {
                return 1;
            }
            if (resposta == 'N') {
                return 0;
            }
        }

        printf("Opcao invalida! Digite S para Sim ou N para Nao.\n");
    }
}

void exibirDespesas(const Despesas *d) {
    int qtd = quantidadeDespesas(d);
    float valor;

    if (despesasVazias(d)) {
        printf("\nNenhuma despesa registrada.\n");
        return;
    }

    printf("\n--- Lista de Despesas ---\n");
    for (int i = 0; i < qtd; i++) {
        if (consultarDespesa(d, i, &valor)) {
            printf("%d - R$ %.2f\n", i + 1, valor);
        }
    }
    printf("-------------------------\n");
}

// =====================================
// BLOCO 2 - Menu de registro (Create)
// =====================================
void menuRegistrar(Despesas *d){
  float valor;

  if (despesasCheias(d)){
      printf("\nlimite de despesas atingido\n");
      return;
  }
  do {
    printf("\nDespesa%d\n", quantidadeDespesas(d) +1);
    if (!lerFloat("Digite o valor: R$ ", &valor)) {
            return;
        }
    if (registrarDespesa(d, valor)) {
            printf("Despesa registrada com sucesso!\n");
        }
        else {
            printf("A despesa nao pode ser negativa!\n");
        }

        if (despesasCheias(d)) {
            printf("Limite de despesas atingido!\n");
            break;
        }

    } while (confirmar("Deseja registrar outra despesa?"));
}
// =====================================
// BLOCO 3 - Menu de consulta (Read)
// =====================================


// =====================================
// BLOCO 4 - Menu de alteracao (Update)
// =====================================


// =====================================
// BLOCO 5 - Menu de exclusao (Delete)
// =====================================


// =====================================
// BLOCO 6 - Funcao principal
// =====================================
int main(void) {

    Despesas *d = criarDespesas();
    int opcao = 0;

    if (d == NULL) {
        printf("Erro na alocacao de memoria\n");
        return 1;
    }

    while (opcao != 5) {

        printf("\n======== Despesas ========\n");
        printf("1 - Registrar despesas\n");
        printf("2 - Consultar despesas\n");
        printf("3 - Alterar despesas\n");
        printf("4 - Deletar despesas\n");
        printf("5 - Sair\n");

        if (!lerInteiro("Digite uma opcao: ", &opcao)) {
            break;
        }

        // Create
        if (opcao == 1) {
            menuRegistrar(d);
        }

        // Read
        else if (opcao == 2) {
            menuConsultar(d);
        }

        // Update
        else if (opcao == 3) {
            menuAlterar(d);
        }

        // Delete
        else if (opcao == 4) {
            menuDeletar(d);
        }

        // Verificacao de opcao invalida
        else if (opcao != 5) {
            printf("Digite uma opcao valida (1 a 5)!\n");
        }
    }

    // Liberacao da memoria
    liberarDespesas(d);

    printf("\nAte mais...\n");

    return 0;
}















