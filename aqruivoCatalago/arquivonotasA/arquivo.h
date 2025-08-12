#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
typedef struct y {
int data;
int total;
char medicamento[50];
char nome[50];
}dados;

typedef struct x {
char animal[50];
dados m[50];

}Animal;

int lerPessoa(Animal **A, int *n, char *entrada,int Contadorlinhas);
void gerarRelatorio(Animal *A, int n,char*saida,int Contadorlinhas);
int contadaLinha(char *entrada);