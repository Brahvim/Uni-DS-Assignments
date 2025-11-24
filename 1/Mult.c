#include <stdio.h>
#include "Matrix.h"

int main() {
    matrix crossed;
    matrix m1 = { 3, 423, 53, 252, };
    matrix m2 = { 34, 63, 54,  24, };

    puts("First matrix:");
    matrixPrint2x2(&m1);
    putchar('\n');

    puts("Second matrix:");
    matrixPrint2x2(&m2);
    putchar('\n');

    matrixCross(&m1, &m2, &crossed);

    puts("Cross product:");
    matrixPrint2x2(&crossed);
}
