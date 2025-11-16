#include <stdio.h>

int searchElement(int *array, int size, int value) {
    for (int i = 0; i < size; i++) {
        if (array[i] == value)
            return i;
    }
    return -1;
}

int main() {
    int numbers[] = {1, 2, 4, 5, 6, 7};
    int size = 6;

    int result = searchElement(numbers, size, 7);

    printf("%d", result);

    return 0;
}

