#include <stdio.h>

void sortArray(int *arr, int size) {
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int array[6] = {5, 2, 9, 1, 6, 3};
    int size = 6;

    printf("Mang ban dau: ");
    printArray(array, size);

    sortArray(array, size);

    printf("\nMang sau khi sap xep: ");
    printArray(array, size);

    return 0;
}

