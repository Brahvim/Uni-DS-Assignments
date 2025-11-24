#pragma once

#define MATRIX_COLS 2
#define MATRIX_ROWS 2

typedef float matrix[MATRIX_COLS][MATRIX_ROWS];

matrix* matrixPrint2x2(matrix *m);
matrix* matrixTranspose(matrix *m, matrix *out);
matrix* matrixAdd(matrix *m1, matrix *m2, matrix *out);
matrix* matrixCross(matrix *m1, matrix *m2, matrix *out);
