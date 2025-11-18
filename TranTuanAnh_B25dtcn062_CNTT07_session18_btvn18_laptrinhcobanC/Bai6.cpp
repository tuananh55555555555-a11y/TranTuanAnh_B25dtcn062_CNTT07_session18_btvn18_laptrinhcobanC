#include <stdio.h>

int findElement(int *arr, int size, int value) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == value) {
            return i;
        }
    }
    return -1;
}

int main() {
    int array[6] = {1, 2, 4, 5, 6, 7};
    int size = 6;
    int value = 7;

    int position = findElement(array, size, value);

    printf("Vi tri phan tu %d la: %d\n", value, position);

    return 0;
}

