#include <stdlib.h>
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















