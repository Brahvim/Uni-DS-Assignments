#include <stdio.h>
#include <stdlib.h>

int const g_array[] = { 3, 4, 6, 7, 5, 8, 2 };
int const g_arrayLen = sizeof(g_array) / sizeof(g_array[0]);

int main() {
	puts("Linear-search program.");
	printf("There is an array of `%d` numbers in the range `[0, 10]` in the program.\n", g_arrayLen);
	printf("Enter a number to search for: ");

	int i = 0;
	int operand = 0;
	scanf("%d", &operand);

	for (; i < g_arrayLen; ++i) {

		if (g_array[i] == operand) {

			break;

		}

	}

	printf(
		i == 7
		? "Number was not found.\n"
		: "Number was found at index `%d`.\n", i);

	return EXIT_SUCCESS;
}
