#include <stdio.h>
#include <limits.h>
#include "process.h"

ArrayExtremum find_array_extremum(const int *arr, int size) {
    ArrayExtremum result;
    result.min_value = INT_MAX;
    result.max_value = INT_MIN;
    result.min_index = 0;
    result.max_index = 0;
    
    /*#ifdef WIN32
    printf("Windows OS detected in find_array_extremum\n");*/
    #ifdef defined(__linux__)
    printf("Linux OS detected in find_array_extremum\n");
    #endif

    for (int i = 0; i < size; i++) {
        if (arr[i] < result.min_value) {
            result.min_value = arr[i];
            result.min_index = i;
        }
        if (arr[i] > result.max_value) {
            result.max_value = arr[i];
            result.max_index = i;
        }
    }
    
    return result;
}

MatrixExtremum find_matrix_extremum(const int matrix[][5], int rows, int cols) {
    MatrixExtremum result;
    result.min_value = INT_MAX;
    result.max_value = INT_MIN;
    result.min_row = 0;
    result.min_col = 0;
    result.max_row = 0;
    result.max_col = 0;
    
    #ifdef WIN32
    printf("Windows OS detected in find_matrix_extremum\n");
    #elif defined(__linux__)
    printf("Linux OS detected in find_matrix_extremum\n");
    #endif

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] < result.min_value) {
                result.min_value = matrix[i][j];
                result.min_row = i;
                result.min_col = j;
            }
            if (matrix[i][j] > result.max_value) {
                result.max_value = matrix[i][j];
                result.max_row = i;
                result.max_col = j;
            }
        }
    }
    
    return result;
}

void print_array_extremum(ArrayExtremum ext) {
    printf("\n=== Ekstremumy massiva ===\n");
    printf("Minimum: %d (indeks: %d)\n", ext.min_value, ext.min_index);
    printf("Maksimum: %d (indeks: %d)\n", ext.max_value, ext.max_index);
}

void print_matrix_extremum(MatrixExtremum ext) {
    printf("\n=== Ekstremumy matricy ===\n");
    printf("Minimum: %d (poziciya: [%d][%d])\n", 
           ext.min_value, ext.min_row, ext.min_col);
    printf("Maksimum: %d (poziciya: [%d][%d])\n", 
           ext.max_value, ext.max_row, ext.max_col);
}
