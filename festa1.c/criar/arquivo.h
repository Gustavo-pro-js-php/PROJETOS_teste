#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef struct y {
float carne;
float bebida;
float aluguel;
float banda;
float total;

}festa;


typedef struct x {
  char nome[50];
festa f;
} Pessoa;
int  lerPessoa(Pessoa **P, int *n, char *entrada);
void gerarRelatorio(Pessoa *P, int n,char*saida);
void calcularmedia(Pessoa *P, int n);