
#include <stdlib.h>
#include <math.h>
#include "despesas.h"

// ========================================
// BLOCO 1 - Definicao da estrutura
// ========================================

struct Despesas {
    float vetor[MAX_DESPESAS];
    int quantidade;
};

// ========================================
// BLOCO 2 - Inicializacao e liberacao
// ========================================

Despesas *criarDespesas(void) {
    Despesas *d = malloc(sizeof(Despesas));

    if (d != NULL) {
        d->quantidade = 0;
    }

    return d;
}

void liberarDespesas(Despesas *d) {
    free(d);
}

// ========================================
// BLOCO 3 - Funcoes de verificacao
// ========================================

int quantidadeDespesas(const Despesas *d) {
    return d->quantidade;
}

int despesasCheias(const Despesas *d) {
    return d->quantidade >= MAX_DESPESAS;
}

int despesasVazias(const Despesas *d) {
    return d->quantidade == 0;
}

static int posicaoValida(const Despesas *d, int pos) {
    return pos >= 0 && pos < d->quantidade;
}

// ========================================
// BLOCO 4 - Create (Registrar despesas)
// ========================================

int registrarDespesa(Despesas *d, float valor) {

    if (despesasCheias(d) || !isfinite(valor) || valor < 0) {
        return 0;
    }

    d->vetor[d->quantidade] = valor;
    d->quantidade++;

    return 1;
}

// ========================================
// BLOCO 5 - Read (Consultar despesas)
// ========================================


// ========================================
// BLOCO 6 - Update (Alterar despesas)
// ========================================


// ========================================
// BLOCO 7 - Delete (Deletar despesas)
// ========================================


