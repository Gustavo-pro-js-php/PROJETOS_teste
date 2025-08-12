#include"arquivo.h"
int main() {
    Pessoa *P;
    int n = 0;
    char entrada[50] = "entrada.txt";
    char saida[50] = "saida.txt";

    n = lerPessoa(&P, &n, entrada);
    calcularmedia(P, n);
    gerarRelatorio(P, n, saida);
    printf("Quantidade total de convidados: %d\n\n", n);
    printf("Relatório dos custos\n\n");
    printf("Carne: %.2f Kilos\n", P->f.carne);
    printf("Bebidas: %.2f Litros\n", P->f.bebida);
    printf("Aluguel: %.2f$\n", P->f.aluguel);
    printf("Banda: %.2f$\n", P->f.banda);
    printf("total em reais somados com aluguel e Banda: %.2f$\n", P->f.total);
    free(P);

    return 0;
}
