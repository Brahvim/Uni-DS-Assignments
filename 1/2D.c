#include <stdio.h>

typedef float mat22_t[2][2];

mat22_t* mat22Cross(mat22_t *p_first, mat22_t *p_second, mat22_t *p_out) {
	(*p_out)[0][0] = (*p_first)[0][0] * (*p_second)[0][0] + (*p_first)[0][1] * (*p_second)[1][0];
	(*p_out)[0][1] = (*p_first)[0][0] * (*p_second)[0][1] + (*p_first)[0][1] * (*p_second)[1][1];
	(*p_out)[1][0] = (*p_first)[1][0] * (*p_second)[0][0] + (*p_first)[1][1] * (*p_second)[1][0];
	(*p_out)[1][1] = (*p_first)[1][0] * (*p_second)[0][1] + (*p_first)[1][1] * (*p_second)[1][1];

	return p_out;
}

mat22_t* mat22Add(mat22_t *p_first, mat22_t *p_second, mat22_t *p_out) {
	for (size_t i = 0; i < 2; ++i) {

		for (size_t j = 0; j < 2; ++j) {

			(*p_out)[i][j] = (*p_first)[i][j] + (*p_second)[i][j];

		}

	}

	return p_out;
}

mat22_t* mat22Transpose(mat22_t *p_matrix, mat22_t *p_out) {
	for (size_t i = 0; i < 2; ++i) {

		for (size_t j = 0; j < 2; ++j) {

			(*p_out)[i][j] = (*p_matrix)[j][i];

		}

	}

	return p_out;
}

mat22_t* mat22Print(mat22_t *p_mat) {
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
	mat22_t added;
	mat22_t m1 = { { 34.0f, 63.0f }, { 54.0f,  24.0f } };
	mat22_t m2 = { { 3.0f, 423.0f }, { 153.0f, 252.0f, } };
	puts("First matrix:");
	mat22Print(&m1);
	puts("Second matrix:");
	mat22Print(&m2);
	mat22Add(&m1, &m2, &added);
	puts("Sum:");
	mat22Print(&added);	mat22_t m = { 34, 63, 54,  24, };

	mat22_t t = { 0 };
	puts("Original matrix:");
	mat22Print(&m);
	mat22Transpose(&m, &t);
	puts("Transposed:");
	mat22Print(&t);

	mat22_t crossed;
	puts("First matrix:");
	mat22Print(&m1);
	puts("Second matrix:");
	mat22Print(&m2);
	mat22Cross(&m1, &m2, &crossed);
	puts("Cross product:");
	mat22Print(&crossed);
}
