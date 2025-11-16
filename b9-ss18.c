#include <stdio.h>

void themPhanTu(int *array, int *size, int value, int position) {
    for (int i = *size; i > position; i--) {
        array[i] = array[i - 1];
    }
    array[position] = value;
    (*size)++;
}

void inMang(int *array, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

int main() {
    int numbers[100] = {1, 2, 4, 5, 6};
    int size = 5;

    themPhanTu(numbers, &size, 99, 2);

    inMang(numbers, size);

    return 0;
}

