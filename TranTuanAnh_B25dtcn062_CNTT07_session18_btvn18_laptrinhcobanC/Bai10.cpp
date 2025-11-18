#include <stdio.h>

void deleteElement(int *arr, int *size, int position) {
    for(int i = position; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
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

    deleteElement(array, &size, 2);

    printf("\nMang sau khi xoa phan tu: ");
    printArray(array, size);

    return 0;
}

