#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct Episode {
    int numeroEpisodio;
    char nome[100];
    char resumo[1000];
    int dia;
    int mes;
    int ano;
    struct Episode* prox;
} Episode;
Episode* inicia();
Episode* insereNo(Episode *lista, int numeroEpisodio, char *nome, char *resumo, int dia, int mes, int ano);
Episode* buscar(Episode* lista, int numeroEpisodio);
Episode* editar(Episode* lista, int numeroEpisodio, int novoNumeroEpisodio, char* novoNome, char* novoResumo, int novoDia, int novoMes, int novoAno);
Episode* removeNo(Episode* lista, int numeroEpisodio);

int vazia(Episode* lista);
int LeArquivoSalvo(Episode** lista, char *entrada);
void salvarEmArquivo(Episode* lista,char *entrada);
void liberaLista(Episode** lista);
void menu();
void imprimir(Episode* lista);
