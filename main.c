#include <stdlib.h>
#include "despesas.h"

//Declaracao das funcoes auxiliares

int lerInteiro(const char *mensagem, int *valor);
int lerFloat(const char *mensagem, float *valor);
int confirmar(const char *mensagem);
void exibirDespesas(const Despesas *d);
