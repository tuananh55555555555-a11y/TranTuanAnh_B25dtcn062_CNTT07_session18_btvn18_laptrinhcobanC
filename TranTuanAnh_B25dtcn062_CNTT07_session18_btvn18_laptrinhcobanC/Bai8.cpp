#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    int length = strlen(inputString);
    if(inputString[length - 1] == '\n') {
        inputString[length - 1] = '\0';
        length--;
    }

    char *start = inputString;
    char *end = inputString + length - 1;
    char *rev = reverseString;

    while(end >= start) {
        *rev = *end;
        rev++;
        end--;
    }
    *rev = '\0';

    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

