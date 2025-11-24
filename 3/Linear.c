#include <stdio.h>

int arr[] = {

	5, 6, 7, 8, 10,

};

int main() {
	size_t arrayLength = sizeof(arr) / sizeof(arr[0]);
	size_t n, id = -1;

	printf("Please enter the element to linear-search the list for: ");
	scanf("%zu", &n);

	for (size_t i = 0; i < arrayLength; i++) {

		if (n == arr[i]) {

			id = i;

		}

	}

	if (id == -1) {

		puts("Element not found.");

	}
	else {

		printf("Element found! Index: `%d`.\n", id);

	}

	return 0;
}
