#include <stdio.h>
#include "Matrix.h"

int main() {
	matrix m = { 34, 63, 54,  24, };
	matrix t = { 0 };

	puts("Original matrix:");
	matrixPrint2x2(&m);
	putchar('\n');

	matrixTranspose(&m, &t);

	puts("Transposed:");
	matrixPrint2x2(&t);
}
