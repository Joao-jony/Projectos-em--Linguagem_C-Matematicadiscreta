#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void C_chuva(int DIAS[366], int TotChuva[60]) {
    int i;
    for (i = 0; i < 366; i++) {
        int idx = (DIAS[i] - 1) / 5;
        TotChuva[idx] = TotChuva[idx] + 1;
    }
}


int main() {
    int DIAS[366];
    int TotChuva[60] = {0};
    int i;
    srand(time(NULL));

    for (i = 0; i < 366; i++) {
        DIAS[i] = (rand() % 366) + 1;
    }

    C_chuva(DIAS, TotChuva);

    for (i = 0; i < 60; i++) {
        printf("Intervalo %d-%d mm: %d dias\n",i*5 + 1, i*5 + 5, TotChuva[i]);
    }

}
