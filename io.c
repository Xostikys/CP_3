#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "io.h"

void input_array(int *arr, int size) {
    printf("Generaciya massiva A[%d] sluchajnymi chislami ot -50 do 50...\n", size);
    srand(time(NULL));

    #ifdef WIN32
    // Windows-specific code
    printf("Windows OS detected in input_array\n");
    /*#elif defined(__linux__)
    // Linux-specific code
    printf("Linux OS detected in input_array\n");*/
    #endif

    for (int i = 0; i < size; i++) {
        arr[i] = (rand() % 101) - 50;
    }
}

void output_array(const int *arr, int size) {
    printf("\nMassiv A[%d]:\n", size);
    for (int i = 0; i < size; i++) {
        printf("%4d ", arr[i]);
        if ((i + 1) % 10 == 0) printf("\n");
    }
    printf("\n");
}

void input_matrix(int matrix[][5], int rows, int cols) {
    printf("Generaciya matricy B[%d][%d] sluchajnymi chislami ot -50 do 50...\n", 
           rows, cols);
    srand(time(NULL) + 1);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = (rand() % 101) - 50;
        }
    }
}

void output_matrix(const int matrix[][5], int rows, int cols) {
    printf("\nMatrica B[%d][%d]:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d ", matrix[i][j]);
        }
        printf("\n");
    }
}
