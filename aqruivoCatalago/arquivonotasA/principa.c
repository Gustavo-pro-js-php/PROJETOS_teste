#include"arquivo.h"
int main() {
    Animal *A;
    int n;
    int i=0;
    int valor=0,valor2=0;
    int Contadorlinhas;
    char entrada[50] = "entrada.txt";
    char saida[50] = "saida.txt";
    Contadorlinhas=contadaLinha(entrada);
    lerPessoa(&A, &n, entrada,Contadorlinhas);
    gerarRelatorio(A, n, saida,Contadorlinhas);
    free(A);

    return 0;
}
