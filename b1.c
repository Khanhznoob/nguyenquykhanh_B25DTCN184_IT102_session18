#include <stdio.h>

int main() {
    int a = 10;     
    int *ptr = &a;  
    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a (su dung &a): %p\n", &a);

    printf("Gia tri cua a (su dung con tro *p): %d\n", *ptr);
    printf("Dia chi cua a (su dung con tro p): %p\n", ptr);

    return 0;
}

