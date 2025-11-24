#include <stdio.h>
#include "Matrix.h"

int main() {
	matrix added;
	matrix m1 = { { 34.0f, 63.0f }, { 54.0f,  24.0f } };
	matrix m2 = { { 3.0f, 423.0f }, { 153.0f, 252.0f, } };

	puts("First matrix:");
	matrixPrint2x2(&m1);
	putchar('\n');

	puts("Second matrix:");
	matrixPrint2x2(&m2);
	putchar('\n');

	matrixAdd(&m1, &m2, &added);

	puts("Sum:");
	matrixPrint2x2(&added);
}
