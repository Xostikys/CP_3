#ifndef PROCESS_H
#define PROCESS_H

typedef struct {
    int min_value;
    int max_value;
    int min_index;
    int max_index;
} ArrayExtremum;

typedef struct {
    int min_value;
    int max_value;
    int min_row;
    int min_col;
    int max_row;
    int max_col;
} MatrixExtremum;

ArrayExtremum find_array_extremum(const int *arr, int size);
MatrixExtremum find_matrix_extremum(const int matrix[][5], int rows, int cols);
void print_array_extremum(ArrayExtremum ext);
void print_matrix_extremum(MatrixExtremum ext);

#endif