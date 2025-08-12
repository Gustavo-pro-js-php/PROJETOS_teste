#include"arquivo.h"
int main(int argc, char *argv[] ) {

   char entrada[50];
    if (argc > 1) {
        strcpy(entrada, argv[1]);
    } 
    Episode *lista;
    int op;
    int numeroEpisodio;
    char nome[50];
    char resumo[100];
    int dia, mes, ano;
int novoNumeroEpisodio,novoDia, novoMes, novoAno;
char novoNome[50]; 
char novoResumo[100];

    do {
        menu();
        scanf("%d", &op);

        switch (op) {
           
            case 1:
                printf("Digite o número do episódio: ");
                scanf("%d", &numeroEpisodio);
                printf("Digite o nome: ");
                scanf(" %[^\n]s", nome);
                printf("Digite o resumo: ");
                scanf(" %[^\n]s", resumo);
                printf("Digite o dia: ");
                scanf("%d", &dia);
                printf("Digite o mês: ");
                scanf("%d", &mes);
                printf("Digite o ano: ");
                scanf("%d", &ano);
                lista = insereNo(lista, numeroEpisodio, nome, resumo, dia, mes, ano);
                imprimir(lista);(lista);
                salvarEmArquivo(lista,entrada);
                break;

            case 2:
                printf("Digite o número do episódio a ser removido: ");
                scanf("%d", &numeroEpisodio);
                lista = removeNo(lista, numeroEpisodio);
                salvarEmArquivo(lista,entrada);
                imprimir(lista);
                break;

            case 3:
                imprimir(lista);
                break;

            case 4:
                printf("Digite o número do episódio a ser buscado: ");
                scanf("%d", &numeroEpisodio);
                Episode* episodio = buscar(lista, numeroEpisodio);
                if (episodio != NULL) {
                    printf("Número do episódio encontrado: %d\n", episodio->numeroEpisodio);
                    printf("Nome: %s\n", episodio->nome);
                    printf("Resumo: %s\n", episodio->resumo);
                    printf("Data: %02d/%02d/%04d\n", episodio->dia, episodio->mes, episodio->ano);
                } else {
                    printf("Episódio não encontrado.\n");
                }
                break;

            case 5:
                printf("Digite o número do episódio a ser buscado: ");
                scanf("%d", &numeroEpisodio);
                printf("Digite o novo número do episódio: ");
                scanf("%d", &novoNumeroEpisodio);
                printf("Digite o novo nome: ");
                scanf(" %[^\n]s", novoNome);
                printf("Digite o novo resumo: ");
                scanf(" %[^\n]s", novoResumo);
                printf("Digite o novo dia: ");
                scanf("%d", &novoDia);
                printf("Digite o novo mês: ");
                scanf("%d", &novoMes);
                printf("Digite o novo ano: ");
                scanf("%d", &novoAno);
                lista=editar(lista, numeroEpisodio, novoNumeroEpisodio, novoNome, novoResumo, novoDia, novoMes, novoAno);
                salvarEmArquivo(lista,entrada);
                imprimir(lista);
                break;

            case 6:
                liberaLista(&lista);
                salvarEmArquivo(lista, entrada);
                lista = inicia(); 
                break;
               case 7:
                 LeArquivoSalvo(&lista,entrada);
                break;
            default:
                printf("Digite apenas os números mostrados no menu.\n");
        }
    } while (op != 0);

    return 0;
}
