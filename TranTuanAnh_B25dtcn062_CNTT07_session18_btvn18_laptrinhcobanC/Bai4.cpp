#include <stdio.h>

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
}

int main() {
    int array[5] = {2, 4, 6, 8, 10};
    int size = 5;

    printf("Cac phan tu trong mang: ");
    printArray(array, size);

    return 0;
}

