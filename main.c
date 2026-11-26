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
// Integrante 2
// =====================================


// =====================================
// BLOCO 4 - Menu de alteracao (Update)
// Integrante 3
// =====================================


// =====================================
// BLOCO 5 - Menu de exclusao (Delete)
// Integrante 3
// =====================================


// =====================================
// BLOCO 6 - Funcao principal
// =====================================
