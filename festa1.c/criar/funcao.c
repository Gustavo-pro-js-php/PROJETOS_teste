#include"arquivo.h"
int lerPessoa(Pessoa **P, int *n, char *entrada) {
    FILE *arquivo = fopen(entrada, "r");
    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo de entrada.\n");
        exit(1);
    }

  char linha[100];
    while (fgets(linha, sizeof(linha), arquivo) != NULL) {
        // Alocar memória para a próxima pessoa
        *P = (Pessoa*) realloc(*P, (*n + 1) * sizeof(Pessoa));
        if (*P == NULL) {
            printf("Erro ao alocar memória.\n");
            exit(1);
        }
       
        if (sscanf(linha, "%s", (*P)[*n].nome) != 1) {
            printf("Erro ao ler nome.\n");
            exit(1);
        }
       
        (*n)++;
    }
    fclose(arquivo);
   
    return *n;
}

void calcularmedia(Pessoa *P, int n){
    float carne = 1.5 * n;
    float bebida = 2 * n;
    float aluguel = 50.00 * n;
    float banda = 70.00 * n;
    float total =aluguel + banda;
  
     P->f.carne =carne;
     P->f.bebida =bebida;
     P->f.aluguel =aluguel;
     P->f.banda =banda; 
    P->f.total=total;
    
}


void gerarRelatorio(Pessoa *P, int n, char * saida) {
    FILE *arquivo = fopen(saida, "w");
    if (arquivo == NULL) {
        printf("Erro ao criar arquivo de relatorio.\n");
        exit(1);
    }
    
    fprintf(arquivo, "Quantidade total de convidados: %d\n\n", n);
    fprintf(arquivo, "Relatório dos custos\n\n");
    for (int i = 0; i < 1; i++) {
        fprintf(arquivo, "Carne: %.2fKilos\n", P->f.carne);
        fprintf(arquivo, "Bebidas: %.2fLitros\n", P->f.bebida);
        fprintf(arquivo, "Aluguel: %.2f$\n", P->f.aluguel);
        fprintf(arquivo, "Banda: %.2f$\n", P->f.banda);
        fprintf(arquivo, "total em reais somados com aluguel e Banda: %.2f$\n", P->f.total);
    } 
    
    fclose(arquivo);
}