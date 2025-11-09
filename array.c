#include <stdio.h>
#include "array.h"

int count_special_array(int size, int *arr) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 3 == 0 && arr[i] % 5 != 0) {
            count++;
        }
    }
    return count;
}

void print_array(int size, int *arr) {
    for (int i = 0; i < size; i++) {
        printf("%4d ", arr[i]);
        if ((i + 1) % 10 == 0) printf("\n");
    }
    printf("\n");
}