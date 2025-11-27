#include <stdio.h>
#include "io.h"
#include "process.h"

#define ARRAY_SIZE 35
#define MATRIX_ROWS 8
#define MATRIX_COLS 5

// Добавляем проверку на ОС до начала функции main
#ifdef _WIN32
    #define OS "Windows"
/*#elif defined(__linux__)
    #define OS "Linux"
#else
    #define OS "Unsupported OS"*/
#endif

int main(void) {
    int array[ARRAY_SIZE];
    int matrix[MATRIX_ROWS][MATRIX_COLS];
    int choice;

    // Выводим сообщение о текущей ОС
    printf("Running on %s\n", OS);

    while (1) {
        printf("\n--- MENU ---\n");
        printf("1. Rabota s massivom A[35]\n");
        printf("2. Rabota s matricej B[8][5]\n");
        printf("3. Vyhod\n");
        printf("Vyberite opciju: ");
        
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            printf("Oshibka vvoda! Poprobujte snova.\n");
            continue;
        }
        
        switch (choice) {
            case 1: {
                printf("\n--- Obrabotka massiva ---\n");
                input_array(array, ARRAY_SIZE);
                output_array(array, ARRAY_SIZE);
                
                ArrayExtremum arr_ext = find_array_extremum(array, ARRAY_SIZE);
                print_array_extremum(arr_ext);
                break;
            }
            case 2: {
                printf("\n--- Obrabotka matricy ---\n");
                input_matrix(matrix, MATRIX_ROWS, MATRIX_COLS);
                output_matrix(matrix, MATRIX_ROWS, MATRIX_COLS);
                
                MatrixExtremum mat_ext = find_matrix_extremum(matrix, 
                                                              MATRIX_ROWS, 
                                                              MATRIX_COLS);
                print_matrix_extremum(mat_ext);
                break;
            }
            case 3:
                printf("Vyhod iz programmy.\n");
                return 0;
            default:
                printf("Nevernyj vybor! Poprobujte snova.\n");
        }
    }

    return 0;
}
