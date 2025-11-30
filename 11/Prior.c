#include <stdio.h>

void swap(int *p_first, int *p_second) {
	int const temp = *p_first;
	*p_first = *p_second;
	*p_second = temp;
}

void hspart(int p_array[], int const p_length, int const p_idnode) {
	int const idr = 2 * p_idnode + 2; // Second child of node,
	int const idl = 2 * p_idnode + 1; // First child of node,
	int idnode = p_idnode; // Parent node...!

	if (idl < p_length && p_array[idl] > p_array[idnode]) { // Find max!

		idnode = idl;

	}
	if (idr < p_length && p_array[idr] > p_array[idnode]) { // Find max!

		idnode = idr;

	}
	if (idnode != p_idnode) { // If the largest element is not the parent, search again!:

		swap(&p_array[p_idnode], &p_array[idnode]);
		hspart(p_array, p_length, idnode);

	}
}

void hs(int p_array[], int const p_length) {
	for (int i = p_length / 2 - 1; i >= 0; i--) { // From "before mid" to `0`.

		hspart(p_array, p_length, i);

	}
	for (int i = p_length - 1; i > 0; i--) { // Backwards; skip last.

		swap(&p_array[0], &p_array[i]); // Swap priorty-wise.
		hspart(p_array, i, 0);

	}
}

int main() {
	int a[] = { 4, 10, 3, 5, 1, 2, 8, 6, };
	int len = sizeof(a) / sizeof(a[0]);
	hs(a, len);
	for (int i = 0; i < len; i++) {

		printf("%d ", a[i]);

	}
	putchar('\n');
}
