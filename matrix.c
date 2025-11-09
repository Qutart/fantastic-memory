#include <stdio.h>
#include "matrix.h"

int count_special_matrix(int rows, int cols, int *a) {
    int count = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (a[i * cols + j] % 3 == 0 && a[i * cols + j] % 5 != 0) {
                count++;
            }
        }
    }
    return count;
}

void print_matrix(int rows, int cols, int *a) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d ", a[i * cols + j]);
        }
        printf("\n");
    }
}