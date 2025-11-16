#include <stdio.h>

void printArray(int *array, int size) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(array + i));
    }
    printf("\n");
}

int main() {
    int numbers[] = {3, 7, 2, 9, 11}; 
    int length = sizeof(numbers) / sizeof(numbers[0]);

    printArray(numbers, length);

    return 0;
}

