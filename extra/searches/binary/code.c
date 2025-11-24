#include <stdio.h>
#include <stdlib.h>

int const g_array[] = { 3, 4, 6, 7, 5, 8, 2 };
int const g_arrayLen = sizeof(g_array) / sizeof(g_array[0]);

int main() {
	puts("Binary-search program.");
	printf("There is an array of `%d` numbers in the range `[0, 10]` in the program.\n", g_arrayLen);
	printf("Enter a number to search for: ");

	int operand = g_arrayLen;
	scanf("%d", &operand);
	int id = 0;

	int max = g_arrayLen / 2 + 1;
	for (int i = 0; i < max; ++i) {

		if (g_array[i] == operand) {

			id = i;
			break;

		}

		if (g_array[g_arrayLen - i - 1] == operand) {

			id = g_arrayLen - i - 1;
			break;

		}

	}

	printf(
		id == 7
		? "Number was not found.\n"
		: "Number was found at index `%d`.\n", id);

	return EXIT_SUCCESS;
}
