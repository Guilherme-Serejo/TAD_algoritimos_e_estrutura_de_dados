#ifndef DESPESAS_H
#define DESPESAS_H

#define MAX_DESPESAS 10

typedef struct Despesas Despesas;

// Inicialização e liberação
Despesas *criarDespesas(void);
void liberarDespesas(Despesas *d);

// Verificações
int quantidadeDespesas(const Despesas *d);
int despesasCheias(const Despesas *d);
int despesasVazias(const Despesas *d;

//Create - Registrar
int registrarDespesa(Despesas *d,float valor);

