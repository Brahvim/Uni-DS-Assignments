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
		swapped:
		
		for (int j = 0; j < max - i; j++) {

			if (arr[j] > arr[j + 1]) {

				int temp = arr[j + 1];
				arr[j + 1] = arr[j];
				arr[j] = temp;
				goto swapped;

			}

		}

	}

	puts("Bubble-sorted:");
	for (int i = 0; i < len; ++i) {

		printf("%d ", arr[i]);

	}
	putchar('\n');
}
