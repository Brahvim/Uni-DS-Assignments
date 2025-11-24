#include <stdio.h>
#include <stdlib.h>

void insertion(char *p_string, size_t p_size) {
	for (size_t i = p_size; i > 1; --i) {

		for (size_t j = 0; j < i; ++j) {

			if (p_array[j] > p_array[i]) {

				size_t temp = p_array[i];
				p_array[i] = p_array[j];
				p_array[j] = temp;

			}

		}

	}
}

int main(int p_argc, char **p_argv) {
	puts("String-sort program.");
	puts("Please enter a string.");

	size_t len = 0;
	scanf("%zu", &len);

	char *str = calloc(len, sizeof(char));
	char done = 0;

	while (!done) {

		for (size_t i = 0; i < len; ++i) {

			str[i] = getchar();

		}

		char const c = str[len - 1];

		switch (c) {

			case '\n':
			case '\0': {

				done = 1;

			} break;

		}

		if (!done) {

			realloc(str, );

		}

	}

	return EXIT_SUCCESS;
}
