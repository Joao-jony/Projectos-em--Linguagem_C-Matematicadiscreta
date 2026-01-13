#include <stdio.h>

#define MAX 100


int A[MAX], B[MAX];
int nA = 0, nB = 0;

int lerCromossomas(int a[]) {
    int n;
    int cont = 0;
    
    while (1) {
        if (scanf("%d", &n) != 1) break;
        if (n == -1) break;
        a[cont] = n;
        cont++;
    }
    
    return cont;
}

int tipos_cronossomas(int a[], int n) {
    int freq[10] = {0};
    int cronossomas = 0;
    
    for (int i = 0; i < n; i++) {
        if (freq[a[i]] == 0) {
            freq[a[i]] = 1;
            cronossomas++;
        }
    }
    
    return cronossomas;
}

int CromossomasDePai(int filho[], int nFilho, int pai[], int nPai) {
    int cont = 0;
    
    for (int i = 0; i < nFilho; i++) {
        for (int j = 0; j < nPai; j++) {
            if (filho[i] == pai[j]) {
                cont++;
                break;
            }
        }
    }
    
    return cont;
}

void Filho(int filho[], int nFilho) {
    int contA, contB, tiposDiferentes;
    
    contA = CromossomasDePai(filho, nFilho, A, nA);
    contB = CromossomasDePai(filho, nFilho, B, nB);
    
     tiposDiferentes = tipos_cronossomas(filho, nFilho);
    
    printf("\nResposta:\n");

    if (tiposDiferentes == 1) {
        printf("Celula doente: formacao congenita de consanguinidade\n");
    } else if (tiposDiferentes > 2) {
        printf("Celula doente: contaminada com um vírus\n");
    } else if (tiposDiferentes == 2 && contA == contB && contA > 0) {
        printf("Celula doente: formacao congenita anormal\n");
    } else {
        printf("Celula saudavel;\n");
    }
    
    if (contA > 0 && contB > 0) {
        if (contA > contB) {
            printf("Pai: Celula A\n");
            printf("Mae: Celula B\n");
        } else if (contB > contA) {
            printf("Pai: Célula B\n");
            printf("Mae: Celula A\n");
        } else {
            printf("Pai: Desconhecido\n");
            printf("Mae: Desconhecido\n");
        }
    } else if (contA > 0 && contB == 0) {
        printf("Pai: Celula A\n");
        printf("Mae: Desconhecido\n");
    } else if (contB > 0 && contA == 0) {
        printf("Pai: Celula B\n");
        printf("Mae: Desconhecido\n");
    } else {
        printf("Pai: Desconhecido\n");
        printf("Mae: Desconhecido\n");
    }
    
    printf("---\n");
}

int main() {
    int qtdFilhos;
    int filho[MAX];
    int nFilho;
    
    printf("Entre com os cromossomas das células dos pais:\n");
    printf("A\n| ");
    nA = lerCromossomas(A);
    
    printf("B\n| ");
    nB = lerCromossomas(B);
    
    printf("\nEntre com a quantidade de células dos filhos a testar: ");
    scanf("%d", &qtdFilhos);
    
    for (int i = 0; i < qtdFilhos; i++) {
        printf("\nEntre com os cromossomas para verificar a paternidade:\n| ");
        nFilho = lerCromossomas(filho);
        Filho(filho, nFilho);
    }
    
    return 0;
}