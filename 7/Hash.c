#include <stdlib.h>
#include <stdio.h>
#include <time.h>

int hash(int p_element, size_t p_arrayLength) {
	return p_element % p_arrayLength;
}

int main() {
	size_t len = 5;
	printf("Hash-search program.\nHow many random numbers to generate?: ");
	scanf("%zu", &len);
	puts("(Generating...!)");
	srand(time(NULL) + clock());
	int *array = calloc(len, sizeof(array[0]));

lFill:
	{

		int const n = rand() % 99 + 1;
		array[hash(n, len)] = n;

	}

	for (size_t i = 0; i < len; i++) { // ENSURE no zeroes!

		if (!array[i]) {

			goto lFill;

		}

	}

	fprintf(stdout, "Array elements: ");
	for (size_t i = 0; i < len; i++) {

		printf("%d ", array[i]);

	}
	putchar('\n');

	int uin;
	printf("Please enter the element to hash-search this list for: ");
	scanf("%d", &uin);
	int const h = hash(uin, len);
	printf(
		array[h] == uin
		? "Element found at index `%d`!\n"
		: "Element not found...\n", h + 1
	);
}
