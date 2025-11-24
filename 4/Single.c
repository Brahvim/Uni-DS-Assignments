#include "Nodes.h"
#include <stdio.h>
#include <stdlib.h>

int main(int const p_argc, char const *const p_argv[]) {
	struct NodeSingle *list = nodeSingleCreateList(5);
	struct NodeSingle *node = list;

	for (int i = 0; node != NULL; ++i) {

		node->data = i;
		node = node->next;

	}

	puts("Initial list:");
	nodeSinglePrintList(list);
}
