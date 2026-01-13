#include <stdio.h>

#define VERDADEIRO 1
#define FALSO 0


// ler vectores
void ler_vetor(int a[], int tam) {
    for (int i = 0; i < tam; i++) {
        scanf("%d", &a[i]);
    }
}

// ocorrencia
int ocorrencia(int a[], int tam, int n) {
    int cont = 0;
    for (int i = 0; i < tam; i++) {
        if (a[i] == n) {
            cont++;
        }
    }
    return cont;
}

//verificar se elemento e repetido
int rep(int c[], int pos) {
    int n = c[pos];
    for (int i = 0; i < pos; i++) {
        if (c[i] == n) {
            return VERDADEIRO;
        }
    }
    return FALSO;
}


// verificar se e permutacao
int eh_permutacoes(int a[], int b[], int tam) {
    int contA, contB, v;

    for (int i = 0; i < tam; i++) {
        // Ignorar elementos repetidos
        if (rep(a, i)) {
            continue;
        }
        
        v = a[i];
        contA = ocorrencia(a, tam, v);
        contB = ocorrencia(b, tam, v);
        

        if (contA != contB ) {
            return FALSO;
        }
    }
    
    return VERDADEIRO;
}

int main() {
    int tamA, tamB, result;

    int A[tamA];
    int B[tamB];
    
    // Entrada de dados
    printf("--- Entrada de Dados ---\n");
    
    printf("Tamanho da primeira sequencia: ");
    scanf("%d", &tamA);
    
    printf("Tamanho da segunda sequencia: ");
    scanf("%d", &tamB);
    
    // Validar tamanhos
    if (tamA != tamB) {
        printf("\n--- Saida de Resultados ---\n");
        printf("**Nao**\n");
        return 0;
    }
    
    if (tamA <= 0 || tamB <= 0) {
        printf("Erro: Tamanhos devem ser positivos!\n");
        return 1;
    }
    
    
    
    // Ler os vetores
    printf("Primeira sequencia: ");
    ler_vetor(A, tamA);
    
    printf("Segunda sequencia: ");
    ler_vetor(B, tamB);
    
    // Verificar se são permutações
    result = eh_permutacoes(A, B, tamA);
    

    printf("\n--- Saida de Resultados ---\n");
    if (result == VERDADEIRO) {
        printf("Sim\n");
    } else {
        printf("Nao\n");
    }
    
    return 0;
}