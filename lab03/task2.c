#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 4
#define COLS 4

int main(void) {
    int mat[ROWS][COLS];
    double sum = 0.0;

    srand((unsigned int)time(NULL));

    printf("Початково матриця (%dx%d):\n", ROWS, COLS);
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            mat[i][j] = rand() % 41 - 20;
            sum += mat[i][j];
        }
    }

    double avg = sum / (ROWS * COLS);
    printf("\nСереднє арифметичне елементів: %.2f\n", avg);

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%6d", mat[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (fabs((double)mat[i][j]) < avg) {
                mat[i][j] = 0;
            }
        }
    }

    printf("\nМодифікована матриця:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%6d", mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}
