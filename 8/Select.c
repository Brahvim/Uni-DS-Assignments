#include <stdio.h>

int main() {
	int arr[] = { 5, 8, 1, 6, 2, 3, 4 };
	int const len = sizeof(arr) / sizeof(arr[0]);
	
	puts("Elements in the array:");
	for (int i = 0; i < len; ++i) {
		
		printf("%d ", arr[i]);
		
	}
	putchar('\n');
	
	int const max = len - 1;
	for (int i = 0; i < max; i++) {

		int minInRest = i; // Smallest element in the rest of the array.
		for (int j = i + 1; j < len; j++) {

			if (arr[j] < arr[minInRest]) {

				minInRest = j; // A *smaller* element! ...in the rest of the array.

			}

		}

		if (minInRest != i) { // If the current one ain't the smallest, *swap*.

			int temp = arr[i];
			arr[i] = arr[minInRest];
			arr[minInRest] = temp;

		}

	}

	puts("Selection-sorted:");
	for (int i = 0; i < len; ++i) {

		printf("%d ", arr[i]);

	}
	putchar('\n');
}
