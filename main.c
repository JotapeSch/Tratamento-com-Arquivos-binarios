#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Constante para o tamanho das strings
#define TAM 50

// Estrutura para os opcionais do carro
typedef struct {
    int quantos_opcionais;
    char nome[TAM];
} OPCIONAL;

// Estrutura principal do registro do carro
typedef struct {
    long id_reg;
    char placa[8];
    char fabricante[TAM];
    char modelo[TAM];
    char combustivel[TAM];
    int ano_fabricacao;
    char cor[TAM];
    float preco_compra;
    OPCIONAL opc; // Estrutura aninhada
} CARRO;

// Nomes dos arquivos
#define ARQUIVO_DBF "carro.dbf"
#define ARQUIVO_ORD "carro.ord"

// Protótipos de funções (Módulos)
void AbrirArquivo(FILE **arquivo, const char *modo_abertura, const *nome_arquivo);
void exibir_menu();
long informar_qtd_registros(const char *nome_arquivo);
void ordenar_e_armazenar(const char *dbf_file, const char *ord_file);
void mostrar_registros(const char *nome_arquivo);
void analisar_combustivel(const char *nome_arquivo);
void analisar_opcionais(const char *nome_arquivo);
void carros_2024(const char *nome_arquivo);
int comparar_placas(const void *a, const void *b); // Para a função qsort

void AbrirArquivo(FILE **arquivo, const char *modo_abertura, const *nome_arquivo){
    *arquivo = fopen(nome_arquivo, modo_abertura);
    if(*arquivo == NULL){
        *arquivo = fopen(nome_arquivo, "w+b");
        if(*arquivo == NULL){
            printf("ERRO ao abrir o arquivo\n");
            exit(100);
        }
    }
}

//Ryan
long informar_qtd_registros(const char *nome_arquivo){
    long quantidade = 0;
    FILE *arquivo;

    AbrirArquivo(&arquivo, "rb", ARQUIVO_DBF);
    fclose(arquivo);

    return quantidade;
}

//ryan
void ordenar_e_armazenar(const char *dbf_file, const char *ord_file){
    FILE *arquivo;
    FILE *arquivo_armazenador;

    AbrirArquivo(&arquivo, "rb+", ARQUIVO_DBF); 
    AbrirArquivo(&arquivo_armazenador, "w+b", ARQUIVO_ORD);
    fclose(arquivo_armazenador);
    fclose(arquivo); 
}

//VINI
void mostrar_registros(const char *nome_arquivo){
    FILE *arquivo;
    AbrirArquivo(&arquivo, "r+b", ARQUIVO_DBF);
    fclose(arquivo);
}

//VINI
void analisar_combustivel(const char *nome_arquivo){
    FILE *arquivo;

    AbrirArquivo(&arquivo, "rb+", ARQUIVO_DBF);
    fclose(arquivo);

}

//JOTA
void analisar_opcionais(const char *nome_arquivo){
    FILE *arquivo_opcionais;

    AbrirArquivo(&arquivo_opcionais, "r+b", ARQUIVO_DBF);
    fclose(arquivo_opcionais);

}

//JOTA
void carros_2024(const char *nome_arquivo){
    FILE *arquivo;

    AbrirArquivo(&arquivo, "rb+", ARQUIVO_DBF);
    fclose(arquivo);
}

//JOTA
int comparar_placas(const void *a, const void *b){
    FILE *arquivo;

    AbrirArquivo(&arquivo, "rb+", ARQUIVO_DBF);
    fclose(arquivo);

}



void exibir_menu() {
    printf("\n--- MENU DE OPÇÕES ---\n");
    printf("1. Informar quantos registros tem \"%s\".\n", ARQUIVO_DBF);
    printf("2. Ordenar por placa e salvar em \"%s\".\n", ARQUIVO_ORD);
    printf("3. Mostrar os registros de \"%s\".\n", ARQUIVO_ORD);
    printf("4. Quantidade de carros por tipo de combustível.\n");
    printf("5. Quantidade de carros por tipo de opcional.\n");
    printf("6. Informar quantos carros com ano de fabricação de 2024.\n");
    printf("0. Sair.\n");
}

int main (){
    int escolha;

    do{
        exibir_menu();
        printf("Escolha uma opcao: \n");
        if(scanf("%d", &escolha) != 1){
            printf("=======================================\n");
            printf("Entrada invalida!\n");
            while (getchar() != '\n'); // limpa buffer
            continue;
        }

        switch (escolha)
        {
        case 1:
            //informar_qtd_registros(const char *nome_arquivo) -- RYAN
            break;

        case 2:
            //ordenar_e_armazenar(const char *dbf_file, const char *ord_file) -- RYAN
            break;

        case 3:
            //mostrar_registros(const char *nome_arquivo); -- VINI
            break;

        case 4:
            //void analisar_combustivel(const char *nome_arquivo); -- VINI
            break;

        case 5:
            //analisar_opcionais(const char *nome_arquivo) -- JOTA
            break;

        case 6:
            //void carros_2024(const char *nome_arquivo);
            break;
        
        case 0:
            printf("Saindo...\n");
            break;

        default:
            printf("Opcao Invalida\n");
            break;
        }
    } while (escolha != 0);


}