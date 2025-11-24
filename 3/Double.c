#include "Nodes.h"
#include <stdio.h>
#include <stdlib.h>

int main(int const p_argc, char const *const p_argv[]) {
	struct NodeDouble *list = nodeDoubleCreateList(5);
	struct NodeDouble *node = list;

	for (int i = 0; node != NULL; ++i) {

		node->data = i;
		node = node->next;

	}

	puts("Initial list:");
	nodeDoublePrintList(list);
}
