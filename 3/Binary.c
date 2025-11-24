#include <stdio.h>

int arr[] = {

	5, 6, 7, 8, 10,

};

int main() {
	size_t arrayLength = sizeof(arr) / sizeof(arr[0]);
	size_t low = 0, mid = 0, high = arrayLength - 1;
	size_t arrayLengthHalved = arrayLength / 2;
	size_t n, id = -1;

	printf("Please enter the element to binary-search the list for: ");
	scanf("%zu", &n);

	while (low <= high) {

		mid = (low + high) / 2;

		if (arr[mid] == n) {

			id = mid;
			break;

		}
		else if (arr[mid] < n) {

			low = mid + 1;

		}
		else {

			high = mid - 1;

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
