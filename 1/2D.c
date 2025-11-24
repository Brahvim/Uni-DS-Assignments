#include <stdio.h>

#define MATRIX_ROWS 2
#define MATRIX_COLS 2

typedef int matrix[MATRIX_COLS][MATRIX_ROWS];

matrix* matrixCross(matrix *p_first, matrix *p_second, matrix *p_out) {
    (*p_out)[0][0] = (*p_first)[0][0] * (*p_second)[0][0] + (*p_first)[0][1] * (*p_second)[1][0];
    (*p_out)[0][1] = (*p_first)[0][0] * (*p_second)[0][1] + (*p_first)[0][1] * (*p_second)[1][1];
    (*p_out)[1][0] = (*p_first)[1][0] * (*p_second)[0][0] + (*p_first)[1][1] * (*p_second)[1][0];
    (*p_out)[1][1] = (*p_first)[1][0] * (*p_second)[0][1] + (*p_first)[1][1] * (*p_second)[1][1];

    return p_out;
}

matrix* matrixAdd(matrix *p_first, matrix *p_second, matrix *p_out) {
    for (size_t i = 0; i < MATRIX_COLS; ++i) {

        for (size_t j = 0; j < MATRIX_ROWS; ++j) {

            (*p_out)[i][j] = (*p_first)[i][j] + (*p_second)[i][j];

        }

    }

    return p_out;
}

matrix* matrixTranspose(matrix *p_matrix, matrix *p_out) {
    for (size_t i = 0; i < MATRIX_COLS; ++i) {

        for (size_t j = 0; j < MATRIX_ROWS; ++j) {

            (*p_out)[i][j] = (*p_matrix)[j][i];

        }

    }

    return p_out;
}

matrix* matrixPrint2x2(matrix *p_mat) {
#define F " %.3f "
#define S " ---        ---" // Middle: Pad space. Gap space, digits. Gap space, digits. Pad space.
#define P "|" // "Pipe" :>
#define N "\n"
    printf(
        S      		N
        P   F F   P	N
        P   F F   P	N
        S          	N,

        (*p_mat)[0][0],
        (*p_mat)[0][1],
        (*p_mat)[1][0],
        (*p_mat)[1][1]
    );

    return p_mat;
}

int main() {
    matrix added;
    matrix m1 = { { 34.0f, 63.0f }, { 54.0f,  24.0f } };
    matrix m2 = { { 3.0f, 423.0f }, { 153.0f, 252.0f, } };
    puts("First matrix:");
    matrixPrint2x2(&m1);
    puts("Second matrix:");
    matrixPrint2x2(&m2);
    matrixAdd(&m1, &m2, &added);
    puts("Sum:");
    matrixPrint2x2(&added);	matrix m = { 34, 63, 54,  24, };

    matrix t = { 0 };
    puts("Original matrix:");
    matrixPrint2x2(&m);
    matrixTranspose(&m, &t);
    puts("Transposed:");
    matrixPrint2x2(&t);

    matrix crossed;
    puts("First matrix:");
    matrixPrint2x2(&m1);
    puts("Second matrix:");
    matrixPrint2x2(&m2);
    matrixCross(&m1, &m2, &crossed);
    puts("Cross product:");
    matrixPrint2x2(&crossed);
}
