#include <stdio.h>

int arr[] = { 5, 6, 7, 8, 10 };

int main() {
	int arrayLength = sizeof(arr) / sizeof(arr[0]);
	int uin, id = -1;

	printf("Please enter the element to linear-search the list for: ");
	scanf("%d", &uin);

	for (int i = 0; i < arrayLength; i++) {

		if (uin == arr[i]) {

			id = i;

		}

	}

	if (id == -1) {

		puts("Element not found.");

	}
	else {

		printf("Element found! Index: `%d`.\n", id);

	}
}
