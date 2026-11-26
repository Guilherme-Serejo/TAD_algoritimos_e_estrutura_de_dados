#include <stdlib.h>
#include <mat.h>
#include "despesas.h"

// Dfinicao da estrutura
struct Despesas {
  float vetor[MAX_DESPESAS];
  int quantidade;
}
// inicializacao e liberacao
Despesas *criarDespesas(void){
  Despesas *d = malloc(sizeoff(Despesas)):

if (d!= NULL){
  d->quantidade = 0;
  }

  return d;
}

void liberarDespesas(Despesas *d){
  free(d);
}

// Funcoes de verificacao
int quantidadeDespesas(const Despesas *d){
    return d->quantidade;
}

int despesasVazias(const Despesas *d){
    return d->quantidade == 0;
}

static int posicaoValida(const Despesas *d, int pos){
    return pos >= 0 && pos < d ->quantidade;
}

// Create - Registrar despesas

int registrarDespesa(Despesas *d, float valor) {

    if (despesasCheias(d) || !isfinite(valor) || valor < 0) {
        return 0;
    }

    d->vetor[d->quantidade] = valor;

    d->quantidade++;

    return 1;
}
