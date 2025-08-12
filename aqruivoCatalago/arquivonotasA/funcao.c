#include"arquivo.h"


int lerPessoa(Animal **A, int *n, char *entrada,int Contadorlinhas) {
    FILE *arquivo = fopen(entrada, "r");
    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo de entrada.\n");
        exit(1);
    }
      
    // Lê o número de animais no arquivo
    fscanf(arquivo, "%d", n);

    // Aloca memória para o vetor de animais
    *A = (Animal*) malloc((*n) * sizeof(Animal));
    if (*A == NULL) {
        printf("Erro ao alocar memoria.\n");
        exit(1);
    }
int med=0;
int valor=0;
valor=Contadorlinhas- (*n);
        
          for (int j = 0; j < *n; j++) {
        fscanf(arquivo, "%s",(*A)[j].animal);
         for (int i =valor; i < Contadorlinhas;i++)
         {
            fscanf(arquivo, "%s", (*A)[j].m[i].medicamento);
              med++;
        }        
          
        fscanf(arquivo, "%d",&(*A)[j].m[j].data);
        fscanf(arquivo, "%s",(*A)[j].m[j].nome);
        
        } 
   (*A)->m->total=med;
        fclose(arquivo);
    
    return 1;
}
int contadaLinha(char *entrada){
     FILE *arquivo = fopen(entrada, "r");
    if (arquivo == NULL) {
    printf("Erro ao abrir arquivo de entrada.\n");
    exit(1);
    }
 int Contadorlinhas = 0;
 char linha[500];
 while (fgets(linha, 500, arquivo)) {
        Contadorlinhas++;
    }
    

      fclose(arquivo);
      return Contadorlinhas -1;
}
void gerarRelatorio(Animal *A, int n, char *saida,int Contadorlinhas) {
    FILE *arquivo = fopen(saida, "w");
    if (arquivo == NULL) {
        printf("Erro ao criar arquivo de relatorio.\n");
        exit(1);
    }
    int valor2=0;
    valor2= Contadorlinhas-n;
    fprintf(arquivo, "Quantidade total de medicamento: %d\n\n",A->m->total);
    fprintf(arquivo, "Relatório\n\n");
    for (int j = 0; j < n; j++) {
        fprintf(arquivo, "animal: %s\n", A[j].animal);

    
        for (int i =valor2; i < Contadorlinhas;i++){
        fprintf(arquivo, "medicamento: %s\n", A[j].m[i].medicamento);
        }
        
    }

    fclose(arquivo);
        printf("Quantidade total de medicamento: %d\n\n",A->m->total);
    printf("Relatório\n\n");
 
    for (int j = 0; j < n; j++) {
        printf("animal: %s\n", A[j].animal);
     
             for (int i = valor2; i < Contadorlinhas;i++){
        printf("medicamento: %s\n", A[j].m[i].medicamento);
        }      
    
}
}