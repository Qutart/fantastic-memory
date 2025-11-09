#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
#include "load_lib.h"

#define SIZE 35
#define ROWS 5
#define COLS 7

int main() {
    setlocale(LC_ALL, "rus");
    srand(time(NULL));

    int choice;
    printf("Выберите:\n1 - работа с массивом\n2 - работа с матрицей\n0 - выход\n");
    scanf("%d", &choice);

    void *lib = NULL;

    while (choice) {
        if (choice == 1) {
            #ifdef _WIN32
                lib = load_library("array.dll");
            #else
                lib = load_library("./libarray.so");
            #endif

            if (!lib) {
                printf("Ошибка загрузки библиотеки\n");
                continue;
            }

            int (*count_special_array)(int, int*) =
                (int(*)(int, int*))get_function(lib, "count_special_array");
            void (*print_array)(int, int*) =
                (void(*)(int, int*))get_function(lib, "print_array");

            if (!count_special_array || !print_array) {
                printf("Ошибка получения функций из библиотеки\n");
                free_library(lib);
                lib = NULL;
                continue;
            }

            int arr[SIZE];
            for (int i = 0; i < SIZE; i++) {
                arr[i] = rand() % 101 - 50;
            }

            printf("Массив:\n");
            print_array(SIZE, arr);
            int result = count_special_array(SIZE, arr);
            printf("Элементы, делящиеся на 3 и не делящиеся на 5: %d\n", result);

        } else if (choice == 2) {
            #ifdef _WIN32
                lib = load_library("matrix.dll");
            #else
                lib = load_library("./libmatrix.so");
            #endif

            if (!lib) {
                printf("Ошибка загрузки библиотеки\n");
                continue;
            }

            int (*count_special_matrix)(int, int, int*) =
                (int(*)(int, int, int*))get_function(lib, "count_special_matrix");
            void (*print_matrix)(int, int, int*) =
                (void(*)(int, int, int*))get_function(lib, "print_matrix");

            if (!count_special_matrix || !print_matrix) {
                printf("Ошибка получения функций из библиотеки\n");
                free_library(lib);
                lib = NULL;
                continue;
            }

            int matrix[ROWS][COLS];
            for (int i = 0; i < ROWS; i++) {
                for (int j = 0; j < COLS; j++) {
                    matrix[i][j] = rand() % 101 - 50;
                }
            }

            printf("Матрица:\n");
            print_matrix(ROWS, COLS, (int*)matrix);
            int result = count_special_matrix(ROWS, COLS, (int*)matrix);
            printf("Элементы, делящиеся на 3 и не делящиеся на 5: %d\n", result);
        }

        if (lib != NULL) {
            free_library(lib);
            lib = NULL;
        }

        printf("\nВыберите:\n1 - работа с массивом\n2 - работа с матрицей\n0 - выход\n");
        scanf("%d", &choice);
    }

    return 0;
}
