#include <stdio.h>

int main() {
    int number = 10;
    int *ptr = &number;

    printf("Gia tri cua bien la: %d\n", number);
    printf("Dia chi cua bien (dung &): %p\n", &number);

    printf("Gia tri cua bien thong qua con tro: %d\n", *ptr);
    printf("Dia chi cua bien thong qua con tro: %p\n", ptr);

    return 0;
}

