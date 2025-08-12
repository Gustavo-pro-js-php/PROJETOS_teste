#include"arquivo.h"
Episode* inicia() {
    return NULL;
}

Episode* insereNo(Episode *lista, int numeroEpisodio, char *nome, char *resumo, int dia, int mes, int ano) {
    Episode* novo = (Episode*)malloc(sizeof(Episode));
    if (novo == NULL) {
        printf("Erro ao alocar episódio.\n");
        return lista;
    }
    novo->numeroEpisodio = numeroEpisodio;
    strcpy(novo->nome, nome);
    strcpy(novo->resumo, resumo);
    novo->dia = dia;
    novo->mes = mes;
    novo->ano = ano;
    novo->prox = lista;
    return novo;
}

void imprimir(Episode* lista) {
    Episode* aux = lista;
    while (aux != NULL) {
        printf("Número do episódio: %d\n", aux->numeroEpisodio);
        printf("Nome: %s\n", aux->nome);
        printf("Resumo: %s\n", aux->resumo);
        printf("Data de visualização: %d/%d/%d\n\n", aux->dia, aux->mes, aux->ano);
        aux = aux->prox;
    }
}

Episode* buscar(Episode* lista, int numeroEpisodio) {
    Episode* aux;
    for (aux = lista; aux != NULL; aux = aux->prox) {
        if (aux->numeroEpisodio == numeroEpisodio) {
            return aux;
        }
    }
    return NULL;
}
Episode* editar(Episode* lista, int numeroEpisodio, int novoNumeroEpisodio, char* novoNome, char* novoResumo, int novoDia, int novoMes, int novoAno) {
    Episode* aux = buscar(lista, numeroEpisodio);
    if (aux != NULL) {
        aux->numeroEpisodio = novoNumeroEpisodio;
        strcpy(aux->nome, novoNome);
        strcpy(aux->resumo, novoResumo);
        aux->dia = novoDia;
        aux->mes = novoMes;
        aux->ano = novoAno;
    } else {
        printf("Episódio não encontrado.\n");
    }
    return lista;
}

Episode* removeNo(Episode* lista, int numeroEpisodio) {
    Episode* aux = lista;
    Episode* anterior = NULL;
    if (aux != NULL && aux->numeroEpisodio == numeroEpisodio) {
        lista = aux->prox;
        free(aux);
        return lista;
    }
    while (aux != NULL && aux->numeroEpisodio != numeroEpisodio) {
        anterior = aux;
        aux = aux->prox;
    }
    if (aux == NULL) {
        printf("Episódio não encontrado.\n");
        return lista;
    }
    anterior->prox = aux->prox;
    free(aux);
    return lista;
}

void liberaLista(Episode** lista) {
    Episode* aux;
    while (*lista != NULL) {
        aux = *lista;
        *lista = (*lista)->prox;
        free(aux);
    }
}

void salvarEmArquivo(Episode* lista,char *entrada) {
    FILE* arquivo = fopen("entrada.txt", "w");
    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return;
    }

    Episode* aux = lista;
    while (aux != NULL) {
        fprintf(arquivo, "Número do episódio: %d\n", aux->numeroEpisodio);
        fprintf(arquivo, "Nome: %s\n", aux->nome);
        fprintf(arquivo, "Resumo: %s\n", aux->resumo);
        fprintf(arquivo, "Data de visualização: %d/%d/%d\n\n", aux->dia, aux->mes, aux->ano);
        aux = aux->prox;
    }

    fclose(arquivo);
}
int LeArquivoSalvo(Episode** lista, char *entrada) {
    FILE* arquivo = fopen(entrada, "r");
    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return -1;
    }

    int numeroEpisodio, dia, mes, ano;
    char nome[100], resumo[1000];
    while (fscanf(arquivo, "Número do episódio: %d\n", &numeroEpisodio) == 1) {
        fscanf(arquivo, "Nome: %[^\n]\n", nome);
        fscanf(arquivo, "Resumo: %[^\n]\n", resumo);
        fscanf(arquivo, "Data de visualização: %d/%d/%d\n\n", &dia, &mes, &ano);

        *lista = insereNo(*lista, numeroEpisodio, nome, resumo, dia, mes, ano);
    }

    fclose(arquivo);
    return 0;
}
void menu(){
        printf("Menu:\n");
        printf("1. Inserir episódio\n");
        printf("2. Remover episódio\n");
        printf("3. Imprimir lista\n");
        printf("4. Buscar episódio\n");
        printf("5. Editar episódio\n");
        printf("6. Liberar lista\n");
        printf("7. carregar dados do arquivo\n");
        printf("0. Sair\n");
        printf("Escolha uma opção: ");
}