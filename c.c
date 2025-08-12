#include <stdio.h>
#include <string.h>
typedef struct y{
	char arvore[50];
	char porte[50];
	int ano;
	char nome[50];
}pessoa;

typedef struct x{
	char setor [50];
	float largura;
	float altura;
	int numero;
	int quantidadeS;
	pessoa p[10];
}area;
void cadastrarSetor(area s[10],int indieceSetor);
void cadastrarArvore(area s[10],int indieceSetor);
void listarArvore(area s[10],int indiceSetor);
void listarSetor(area s[10],int quantidadeSetor);
int IndiceSetor(area s[10],int quantidadeSetor,int numerodoSetor);
void listarArvoreSetor(area s[10],int indiceSetor);
void menu();

int main(int argc, char const *argv[])
{
	area s[10];
	int quantidadeSetor=0,op,numerodoSetor,indiceSetor;
	do{
		menu();
		scanf("%i",&op);
		switch(op){
			case 1:
				cadastrarSetor(s,quantidadeSetor);
				quantidadeSetor++;
				break;
	
			case 2:
				printf("Numero do setor para cadastra a arvore: ");
				scanf("%i",&numerodoSetor);
				indiceSetor=IndiceSetor(s,quantidadeSetor,numerodoSetor);
			if(indiceSetor<0){
				printf("setor nao encontrada\n");
				}
				else{
					
				cadastrarArvore(s,indiceSetor);
				}
				break;
				case 3:
				listarSetor(s,quantidadeSetor);
				break;
				
				case 4:
				printf("Numero do setor para imprimir o setor com as arvores cadastrada dentro:\n ");
				scanf("%i",&numerodoSetor);
				indiceSetor=IndiceSetor(s,quantidadeSetor,numerodoSetor);
			if(indiceSetor<0){
				printf("setor nao encontrada\n");
				}
				else{
				    listarArvoreSetor(s,indiceSetor);
					
				}
				break;
				default:
					printf("digite so numero que aparecem no menu");
		}

	}while(op!=0);
	
	
	return 0;
}

void menu(){
	printf("\n------------Bem vindo ao menu--------------\n\n");
	printf("1) Cadastrar setor\n");
	printf("2) Cadastrar arvore em um setor\n");
	printf("3) Listar setor cadastrado\n");
	printf("4) Puxa ficha de um setor com arvores cadastradas\n");
	printf("0) Sair\n");

}
int IndiceSetor(area s[10],int quantidadeSetor,int numerodoSetor) {
	int i;
	for (i = 0; i < quantidadeSetor; ++i)
	{
		if(s[i].numero==numerodoSetor){
			return i;
		}
	}
	return -1;
}

void  cadastrarSetor(area s[10],int quantidadeSetor){
	printf("\n----------------------\n");
	printf("Numero do Setor: ");
	scanf("%i",&s[quantidadeSetor].numero);
	printf("nome do setor: ");
	scanf("%s",s[quantidadeSetor].setor);
	printf("largura do setor: ");
	scanf("%f",&s[quantidadeSetor].largura);
	printf("altura do setor: ");
	scanf("%f",&s[quantidadeSetor].altura);
	s[quantidadeSetor].quantidadeS=0;

}

void cadastrarArvore(area s[10],int indiceSetor){
	int i=s[indiceSetor].quantidadeS;
	printf("\n-------------arvore----------\n");
	printf("Escreve o nome da arvore plantada:\n");
	scanf("%s",s[indiceSetor].p[i].arvore);
	printf("Escreva o porte da arvore:\n");
	scanf("%s",s[indiceSetor].p[i].porte);
	printf("Numero do ano plantado:\n");
	scanf("%i",&s[indiceSetor].p[i].ano);
	printf("Nome de quem plantou:\n");
	scanf("%s",s[indiceSetor].p[i].nome);
	s[indiceSetor].quantidadeS++;

}

void listarSetor(area s[10],int quantideSetor){

	int i;
	for (i = 0; i < quantideSetor; ++i)
	{	
	    if(i==0){
		printf("\n--------Setores ja cadastrado--------------\n");}
		printf("Numero do setor: %i\n",s[i].numero);
		printf("nome do setor: %s\n",s[i].setor);
		printf("largura do setor %.f\n",s[i].largura);
	    printf("altura do setor: %.f\n",s[i].altura);
	    printf("\n");
	}
}

void listarArvore(area s[10],int indiceSetor){
	int i ;
	for (i = 0; i < s[indiceSetor].quantidadeS; ++i)
	{   	    
		printf("-------------arvore plantada no setor: %i----------\n",s[indiceSetor].numero);
		printf("nome da arvore: %s\n",s[indiceSetor].p[i].arvore);
		printf("porte da arvore: %s\n",s[indiceSetor].p[i].porte);
		printf("ano do plantiu: %i \n",s[indiceSetor].p[i].ano);
		printf("nome: %s \n",s[indiceSetor].p[i].nome);
		printf("---------------------------------------------------\n");
	}
}	 
void listarArvoreSetor(area s[10],int indiceSetor){
		int i ;
	for (i = 0; i < s[indiceSetor].quantidadeS; ++i)
	    
	{   if(i==0){
	
	    printf("-------------REGISTRO DO SETOR %i---------------\n",s[indiceSetor].numero);
	    printf("Numero do setor: %i\n",s[indiceSetor].numero);
		printf("Nome do setor: %s\n",s[indiceSetor].setor);
		printf("Largura do setor: %.f\n",s[indiceSetor].largura);
	    printf("Altura do setor: %.f\n",s[indiceSetor].altura);
		printf("           ARVORES PLANTADAS NESSE SETOR: %i\n",s[indiceSetor].numero);}
	    	printf("\n");
		printf("Nome da arvore: %s\n",s[indiceSetor].p[i].arvore);
		printf("Porte da arvore: %s\n",s[indiceSetor].p[i].porte);
		printf("ano do plantiu: %i \n",s[indiceSetor].p[i].ano);
		printf("Nome: %s \n",s[indiceSetor].p[i].nome);
		printf("\n");
	}
}
