#ifndef DESPESAS_H
#define DESPESAS_H

#define MAX_DESPESAS 10

typedef struct Despesas Despesas;

// Inicialização e liberação
Despesas *criarDespesas(void);
void liberarDespesas(Despesas *d);
