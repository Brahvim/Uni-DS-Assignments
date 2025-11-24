#include <stdio.h>

int main() {
	int arr[] = { 5, 8, 1, 6, 2, 3, 4 };
	int const len = sizeof(arr) / sizeof(arr[0]);
	int const max = len - 1;

	puts("Elements in the array:");
	for (int i = 0; i < len; ++i) {

		printf("%d ", arr[i]);

	}
	putchar('\n');

	for (int i = 0; i < len; i++) {

		int key = arr[i];
		int j = 0;

		for (j = i - 1; j >= 0 && arr[j] > key; j--) {

			arr[j + 1] = arr[j];

		}

		arr[j + 1] = key;

	}

	puts("Insertion-sorted:");
	for (int i = 0; i < len; ++i) {

		printf("%d ", arr[i]);

	}
	putchar('\n');
}
