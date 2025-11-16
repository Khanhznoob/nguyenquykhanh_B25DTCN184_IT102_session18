#include <stdio.h>

void update(int *ptr, int newValue, int position) {
    ptr[position] = newValue;  
}

int main() {
    int a[5] = {10, 20, 30, 40, 50};   
    int pos = 2;                       
    int newVal = 99;                  
   update(a, newVal, pos);
    printf("Mang sau khi cap nhat:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}

