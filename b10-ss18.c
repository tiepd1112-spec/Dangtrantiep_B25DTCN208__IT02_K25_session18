#include <stdio.h>

void xoaPhanTu(int *array, int *size, int position) {
    for (int i = position; i < *size - 1; i++) {
        array[i] = array[i + 1];
    }
    (*size)--;
}

void inMang(int *array, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

int main() {
    int numbers[] = {1, 2, 3, 4, 5, 6};
    int size = 6;

    xoaPhanTu(numbers, &size, 2); 

    inMang(numbers, size);

    return 0;
}

