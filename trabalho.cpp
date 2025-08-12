#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <locale.h>

float const precoPao = 0.25;
float const precoBroa = 0.35;
int quantidadePao = 0;
int quantidadeBroa = 0;
int registroDeVendas = 0;
float vendasPao = 0;
float vendasBroa = 0;
float vendasTotal = 0;

bool registrosDeVenda();
void apresentaCaixa();
void fecharCaixa();

int main()
{
int execucao;
	do
	{
	apresentaCaixa();
	printf("1. Registros de Vendas \n");
	printf("2. Fechar o caixa \n");
		
	scanf("%i", &execucao);
		
	if(execucao == 1)
	{	
	if(registrosDeVenda() == true)
	{
	printf("Vendas registradas \n");
	}
	else
	{
	printf("Venda nao registrada \n");
	}
	}
	else if(execucao == 2)
	{
	system("cls");
	fecharCaixa();
	}
	}while(execucao != 2);
}

bool registrosDeVenda()
{
int quantidadeP, quantidadeB;
	
system("cls");
printf("Digite a quantidade de paes \n");
scanf("%i", &quantidadeP);
	
printf("Digite a quantidade de broas \n");
scanf("%i", &quantidadeB);
	

if(quantidadeP > 0 && quantidadeB > 0)
{
quantidadePao += quantidadeP;
quantidadeBroa += quantidadeB;
		
vendasPao = vendasPao + (precoPao * quantidadeP);
vendasBroa = vendasBroa + (precoBroa * quantidadeB);
vendasTotal = vendasPao + vendasBroa;
		
return true;		
}
else
{
printf("Valores invalidos\n");
return false;
}
	
}

void apresentaCaixa()
{
system("cls");
printf("================Padaria Padoca========================\n");
printf(" Quantidade de paes vendidos: %i \n", quantidadePao);
printf(" Quantidade de broas vendidas: %i \n", quantidadeBroa);
printf(" Venda de paes: $%.2f \n", vendasPao);
printf(" Venda de broas: $%.2f \n", vendasBroa);
printf(" Total de vendas: $%.2f \n", vendasTotal);
printf("\n \n \n");
printf("======================================================\n");
	
}

void fecharCaixa()
{
	system("cls");
	struct tm *data_hora_atual;
	float custoProducao, lucro;
	
	time_t segundos;
	
	time(&segundos);
	data_hora_atual = localtime(&segundos);
	
	custoProducao = vendasTotal * 0.75;
	lucro = vendasTotal * 0.25;
	
printf("|::::::::::::::Fechando o caixa:::::::::::::::::::|\n");

	printf(" Data: %i/ %i/ %i\n", data_hora_atual->tm_mday, data_hora_atual->tm_mon+1, data_hora_atual->tm_year+1900);
	printf(" Hora: %i : %i : %i\n", data_hora_atual->tm_hour, data_hora_atual->tm_min, data_hora_atual->tm_sec);
	printf(" Quantidade de paes vendidos: %i\n", quantidadePao);
	printf(" Quantidade de broas vendidas: %i\n", quantidadeBroa);
	printf(" Custo de producao: $%.2f\n", custoProducao);
	printf(" Lucro: $%.2f\n", lucro);
	printf(" Total em vendas: $%.2f\n", vendasTotal);
	printf("|:::::::::::::::::::::::::::::::::::::::::::::::::|\n");
}

