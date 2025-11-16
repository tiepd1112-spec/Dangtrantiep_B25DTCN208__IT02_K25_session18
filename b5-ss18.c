#include <stdio.h>

void updateElement(int *array, int index, int newValue) {
    array[index] = newValue;
}

void printArray(int *array, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
}

int main() {
    int numbers[] = {5, 8, 2, 9, 1};
    int size = 5;

    updateElement(numbers, 2, 99);

    printArray(numbers, size);

    return 0;
}

