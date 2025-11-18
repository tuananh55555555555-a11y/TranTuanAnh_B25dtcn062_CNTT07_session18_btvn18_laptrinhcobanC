#include <stdio.h>

void updateElement(int *arr, int position, int newValue) {
    arr[position] = newValue;
}

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int array[5] = {3, 6, 9, 12, 15};
    int size = 5;

    printf("Mang ban dau: ");
    printArray(array, size);

    updateElement(array, 2, 100);

    printf("\nMang sau khi cap nhat: ");
    printArray(array, size);

    return 0;
}

