#include <stdio.h>
#include <stdlib.h>

void mspart(int p_array[], int p_beginid, int p_midid, int p_endid) {
	int j = p_midid + 1;
	int t[50] = { 0 };
	int i = p_beginid;
	int k = 0; // ...More like "`tlen`".

	// "As `i` and `j` reach their destinies, `t` gathers the greatest among them":
	while (i <= p_midid && j <= p_endid)
		t[k++] = p_array[i] < p_array[j] // Again, where `__compar_fn_t`/`__cdecl *compar` calls go.
		? p_array[i++]
		: p_array[j++]; // Counter of whichever is greater is the ONLY one that increments!

	while (i <= p_midid) // Fill-in all elements in `i`'s pairs.
		t[k++] = p_array[i++];

	while (j <= p_endid) // Fill-in all elements in `j`'s pairs.
		t[k++] = p_array[j++];

	for (i = p_beginid, k = 0; i <= p_endid; i++, k++) // Basically a `memcpy()`.
		p_array[i] = t[k];
}

void ms(int p_array[], int const p_startid, int const p_lastid) {
	if (p_startid < p_lastid) {

		int const mid = (p_startid + p_lastid) / 2;
		ms(p_array, p_startid, mid); // Till `mid`,
		ms(p_array, mid + 1, p_lastid); // From `mid`,
		mspart(p_array, p_startid, mid, p_lastid); // All the way...!

	}
}

int main() {
	int arr[] = { 5, 2, 9, 1, 3, 7, 6, 4 };
	int len = sizeof(arr) / sizeof(arr[0]);
	ms(arr, 0, len - 1);
	for (int i = 0;i < len;i++) {

		printf("%d ", arr[i]);

	}
	putchar('\n');
}
