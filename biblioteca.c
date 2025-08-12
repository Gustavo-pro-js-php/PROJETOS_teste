#include <stdio.h>
#include<string.h>
#include <stdlib.h>
typedef struct y{

	char nome[50];
}livro;

typedef struct x{
	
     int ano;
     int hora;
     char mes[10];
	int numero;
	int quantidadelivro;
	int maximoLivro;
	 livro *l;
}dias;
int cadastrardia(dias *d,int indicedias);
void cadastrarlivro(dias *d,int indicedias);
void listardia(dias *d,int indicedias);
int IndiceD(dias *d,int quantidadedias,int numerodoDias);
void listargeralDia(dias *d,int quantidadedias);
void listarlivroDia(dias *d, int quantidadedias);
int diaMaisLido(dias *d, int quantidadedias);
void menu();

int main(int argc, char const *argv[])
{
	dias *d;
	int quantidadedias=0,op,numerodoDias,indicedias,alocamento,M,dia;

	printf("Entre com o numero de dias :\n");
	scanf("%i",&alocamento);
	d=(dias *)malloc(sizeof(dias)*alocamento);
	
	do{
		menu();
		scanf("%i",&op);
		switch(op){
			case 1:
				M=cadastrardia(d,quantidadedias);
					if(M==-1){
					return -1;
				}
				quantidadedias++;
				break;

			case 2:
				printf("Numero do dia para cadastra o livro: ");
				scanf("%i",&numerodoDias);
				indicedias= IndiceD(d,quantidadedias,numerodoDias);
			if(indicedias<0){
				printf("dia nao encontrada\n");
				}
				else{
                cadastrarlivro(d,indicedias);
				}
				break;
				case 3:
			     listardia(d,quantidadedias);
				break;
				
				case 4:
			     listarlivroDia(d,quantidadedias);
				break;
				
				case 5:
					 listargeralDia(d,quantidadedias);
				break;
				
				 case 6:
                dia = diaMaisLido(d, quantidadedias);
                if (dia == -1) {
                    printf("Nenhum dia cadastrado\n");
                } else {
                    printf("Dia %i teve mais leituras: %i\n", d[dia].numero);
                }
                break;
                
				default:
				printf("digite so numero que aparecem no menu");
		}

	}while(op!=0);
		for (int i = 0; i < quantidadedias; ++i)
	{
		free(d[i].l);
	}
	free(d);
	
	
	return 0;
}

void menu(){
	printf("\n------------Bem vindo ao menu--------------\n\n");
	printf("1) Cadastrar dia\n");
	printf("2) Cadastrar livro no dia\n");
	printf("3) Listar dia cadastrado\n");
	printf("4) Puxa ficha do dia com livros lidos\n");
	printf("5) listar geral\n");
	printf("6) listar qual dia leu mais\n");
	printf("0) Sair\n");

}
int IndiceD(dias *d,int quantidadedias,int numerodoDias) {
	int i;
	for (i = 0; i < quantidadedias; ++i)
	{
		if(d[i].numero==numerodoDias){
			return i;
		}
	}
	return -1;
}

int cadastrardia(dias *d, int quantidadedias) {
    int i;
    printf("\n----------------------\n");
    printf("Numero do dia: ");
    scanf("%i", &d[quantidadedias].numero);
    printf("hora\n");
    scanf("%i",&d[quantidadedias].hora);
	printf("mes: \n");
	scanf("%s",d[quantidadedias].mes);
	printf("ano:\n");
	scanf("%i",&d[quantidadedias].ano);
	
	   printf("quantos livro vc vai ler nesse dia: ");
       scanf("%i", &d[quantidadedias].maximoLivro);
       d[quantidadedias].l = (livro *)malloc(sizeof(livro) * d[quantidadedias].maximoLivro);
       
       if (d[quantidadedias].l == NULL) {
       printf("Erro ao alocar vetor de livros\n");
       
       for (int i = 0; i < quantidadedias; ++i){
		free(d[i].l);
		return -1;
}
        free(d);
         
}
    d[quantidadedias].quantidadelivro=0;
    return 0;
}

    void cadastrarlivro(dias *d,int indicedias){
	int i=d[indicedias].quantidadelivro;
	
    printf("Nome do livro : " );
    scanf("%s", d[indicedias].l[i].nome);

	d[indicedias].quantidadelivro++;

} 

void listardia(dias *d,int quantidadedias){

	int i;
	for (i = 0; i < quantidadedias; ++i)
	{	
	   
		printf("\n--------dia cadastrado--------------\n");
		printf("Numeros do dia: %i\n",d[i].numero);
		printf("hora %i\n",d[i].hora);
		printf("mes: %s\n",d[i].mes);
	    printf("ano: %i\n",d[i].ano);
	    printf("\n");
}
}

void listarlivro(dias *d,int indicedias){
	int i ;
	for (i = 0; i < d[indicedias].quantidadelivro; ++i)
	{   	    
		printf("-------------dias: %i----------\n",d[indicedias].numero);
	    printf("livro %S",d[indicedias].l[i].nome);
		printf("---------------------------------------------------\n");
	}
}	 
void listarlivroDia(dias *d, int quantidadedias) {
    int numerodoDias, indicedias, i;
    printf("Numero do dia para imprimir os livros lido: ");
    scanf("%i", &numerodoDias);
    indicedias = IndiceD(d, quantidadedias, numerodoDias);
    if (indicedias < 0) {
        printf("Dia nao encontrado\n");
    } else {
        printf("\n--------Livros lido no dia %i--------------\n", numerodoDias);
        for (i = 0; i < d[indicedias].quantidadelivro; ++i) {
            printf("Livro %i: %s\n", i+1, d[indicedias].l[i].nome);
        }
    }
}
void listargeralDia(dias *d, int quantidadedias) {
    int i;
    for (i = 0; i < quantidadedias; ++i) {
         printf("\n--------Dia cadastrado--------------\n");
         printf("Numero do dia: %i\n", d[i].numero);
         printf("Hora: %i\n", d[i].hora);
         printf("Mes: %s\n", d[i].mes);
         printf("Ano: %i\n", d[i].ano);
         printf("Quantidade de livros lidos: %i\n", d[i].quantidadelivro);
         printf("Livros lidos:\n");
        int j;
        for (j = 0; j < d[i].quantidadelivro; ++j) {
            printf("%s\n", d[i].l[j].nome);
        }
    }
   
}
int diaMaisLido(dias *d, int quantidadedias) {
    int maxLivros = 0, diaMaisLido = -1;
    for (int i = 0; i < quantidadedias; i++) {
        int livrosLidos = d[i].quantidadelivro;
        if (livrosLidos > maxLivros) {
            maxLivros = livrosLidos;
            diaMaisLido = i;
        }
    }
    return diaMaisLido;
}


