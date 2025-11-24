#include <stdio.h>

void print(int const *const p_arr, size_t const p_len) {
	for (size_t i = 0; i < p_len; i++) {

		printf("%d ", p_arr[i]);

	}
	putchar('\n');
}

int main() {
	int arr[] = { 2, 3, 4, 6, 3 };
	size_t len = sizeof(arr) / sizeof(arr[0]);
	puts("Elements in array:");
	print(arr, len);

	puts("Setting `arr[1]` to `10`:");
	arr[1] = 10;
	print(arr, len);

	puts("Removing last element");
	--len;
	print(arr, len);
}
