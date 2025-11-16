#include <stdio.h>
#include <string.h>

int main() {
    char input[100];
    char reverse[100];
    printf("Nhap vao mot chuoi: ");
    fgets(input, sizeof(input), stdin);
    size_t len = strlen(input);
    if (len > 0 && input[len - 1] == '\n') {
        input[len - 1] = '\0';
        len--; 
    }
    char *pInput = input;
    char *pReverse = reverse;
    for (int i = len - 1; i >= 0; i--) {
        *pReverse = *(pInput + i);
        pReverse++;
    }
    *pReverse = '\0';  

    printf("Chuoi goc: %s\n", input);
    printf("Chuoi dao nguoc: %s\n", reverse);
    return 0;
}

