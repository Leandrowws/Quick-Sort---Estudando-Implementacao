#include <stdio.h>
#include <stdlib.h>

void QuickSort(int vet[], int esq, int dir) {
    int meio, temp, i, j;
    i = esq;
    j = dir;
    meio = vet[(esq + dir) / 2];

    do {
        while(vet[i] < meio) {
            i++;
        }
        while(meio < vet[j]) {
            j--;
        } 

        if(i <= j) {
             temp = vet[i];
             vet[i] = vet[j];
             vet[j] = temp;
              i++;
             j--;
         }
    } while(i <= j);

    if(esq < j) {
        QuickSort(vet, esq, j);
    }
    if(i < dir) {
        QuickSort(vet, i, dir);
    }
}

int main() {

    int vet[10] = {9, 2, 6, 5, 4, 10, 1, 3, 7, 8};

    printf("Antes:\n\t");
    for(int i = 0; i < 10; i++) {
        printf("%d ", vet[i]);
    }

    QuickSort(vet, 0, 9);

    printf("\nDepois:\n\t");
    for(int i = 0; i < 10; i++) {
        printf("%d ", vet[i]);
    }

    return 0;
}
