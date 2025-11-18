#include <stdio.h>

void insertElement(int *arr, int *size, int position, int newValue) {
    for(int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = newValue;
    (*size)++;
}

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int array[10] = {1, 2, 4, 5, 6};
    int size = 5;

    printf("Mang ban dau: ");
    printArray(array, size);

    insertElement(array, &size, 2, 100);

    printf("\nMang sau khi them phan tu: ");
    printArray(array, size);

    return 0;
}

