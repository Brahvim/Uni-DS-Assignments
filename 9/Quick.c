#include <stdio.h>

// Partitions array for quicksorting:
int qspart(int p_array[], int const p_startid, int const p_lastid) {
	int const p = p_array[p_lastid];
	int i = p_startid - 1;
	int t = 0;

	for (int j = p_startid; j < p_lastid; j++) {

		if (p_array[j] < p) { // `qsort()`'s `__compar_fn_t`/`__cdecl *compare` call goes here.

			i++;
			t = p_array[i];
			p_array[i] = p_array[j];
			p_array[j] = t;

		}

	}

	t = p_array[i + 1];
	p_array[i + 1] = p_array[p_lastid];
	p_array[p_lastid] = t;
	return i + 1;
}

// Performs Quicksort:
void qs(int p_array[], int p_startid, int p_lastid) {
	if (p_startid < p_lastid) {

		int const partid = qspart(p_array, p_startid, p_lastid);
		qs(p_array, p_startid, partid - 1); // Sort left,
		qs(p_array, partid + 1, p_lastid); // ...Sort right.

	}
}

int main() {
	int arr[] = { 8, 3, 7, 4, 2, 9, 6, 1 };
	int const len = sizeof(arr) / sizeof(arr[0]);
	qs(arr, 0, len - 1);

	for (int i = 0; i < len; i++) {

		printf("%d ", arr[i]);

	}
	putchar('\n');
}
