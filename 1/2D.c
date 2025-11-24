#include <stdio.h>

typedef int matrix[2][2];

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

}
