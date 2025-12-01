#include <stdio.h>

int arr[] = { 5, 6, 7, 8, 10 };

int main() {
	int arrayLength = sizeof(arr) / sizeof(arr[0]);
	int low = 0, mid = 0, high = arrayLength - 1;
	int arrayLengthHalved = arrayLength / 2;
	int uin, id = -1;

	printf("Please enter the element to binary-search the list for: ");
	scanf("%d", &uin);

	while (low <= high) {

		mid = (low + high) / 2;

		if (arr[mid] == uin) {

			id = mid;
			break;

		}
		else if (arr[mid] < uin) {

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
}
