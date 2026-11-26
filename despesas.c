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

// Bloco 3 - Funcoes de verificacao

// Bloco 4 - Registrar despesas (Create)
