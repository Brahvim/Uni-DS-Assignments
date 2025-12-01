#include <stdlib.h>
#include <stdio.h>

struct NodeSingleCircular {

	int data;
	struct NodeSingleCircular *next;

};

struct NodeSingleCircular* nodeSingleCircularInsertBefore(struct NodeSingleCircular *const p_node, struct NodeSingleCircular *const p_previous, int const p_value) {
	struct NodeSingleCircular *node = malloc(sizeof(struct NodeSingleCircular));
	p_previous->next = node;
	node->data = p_value;
	node->next = p_node;
	return node;
}

struct NodeSingleCircular* nodeSingleCircularInsertAfter(struct NodeSingleCircular *const p_node, int const p_value) {
	struct NodeSingleCircular *node = malloc(sizeof(struct NodeSingleCircular));
	node->next = p_node->next;
	p_node->next = node;
	node->data = p_value;
	return node;
}

void nodeSingleCircularDelete(struct NodeSingleCircular *const p_node, struct NodeSingleCircular *const p_previous) {
	if (p_previous) {

		p_previous->next = p_node->next;

	}
	else {

		return;

	}

	if (p_node) {

		free(p_node);

	}
	else {

		return;

	}
}

struct NodeSingleCircular* nodeSingleCircularCreate(struct NodeSingleCircular *const p_previous) {
	struct NodeSingleCircular *node = malloc(sizeof(struct NodeSingleCircular));
	p_previous->next = node;
	node->next = NULL;
	node->data = 0;
	return node;
}

struct NodeSingleCircular* nodeSingleCircularCreateList(size_t const p_length) {
	struct NodeSingleCircular *list = calloc(1, sizeof(struct NodeSingleCircular));
	struct NodeSingleCircular *node = list;
	size_t max = p_length - 1;

	for (size_t i = 0; i < max; i++) {

		node->next = calloc(1, sizeof(struct NodeSingleCircular));
		node = node->next;

	}

	node->next = list;

	return list;
}

void nodeSingleCircularDeleteList(struct NodeSingleCircular *p_list) {
	struct NodeSingleCircular *node = p_list->next;
	// printf("%p->%p\n", p_list, p_list->next);

	while (node != p_list) {

		struct NodeSingleCircular *next = node->next;
		free(node);
		node = next;

	}

	free(p_list);
}

void nodeSingleCircularPrint(struct NodeSingleCircular const *const p_node) {
	printf(
		"[NodeSingleCircular %p data=%d,next=%p,next->data=%d]\n",
		p_node, p_node->data, p_node->next, p_node->next ? p_node->next->data : 0
	);
}

void nodeSingleCircularPrintList(struct NodeSingleCircular const *const p_node) {
	struct NodeSingleCircular const *node = p_node->next;
	nodeSingleCircularPrint(p_node);
	while (node != p_node) {

		nodeSingleCircularPrint(node);
		node = node->next;

	}
}

int main() {
	struct NodeSingleCircular *list = nodeSingleCircularCreateList(5);
	struct NodeSingleCircular *node = list->next;
	list->data = 0;

	for (int i = 1; node != list; ++i) {

		node->data = i;
		node = node->next;

	}

	puts("Initial list:");
	nodeSingleCircularPrintList(list);

	puts("After deleting third node:");
	nodeSingleCircularDelete(list->next->next, list->next);
	nodeSingleCircularPrintList(list);

	puts("After inserting `20` after 2nd place:");
	nodeSingleCircularInsertAfter(list->next, 20);
	nodeSingleCircularPrintList(list);

	puts("After inserting `100` before 4th place:");
	nodeSingleCircularInsertBefore(list->next->next->next->next, list->next->next->next, 100);
	nodeSingleCircularPrintList(list);

	nodeSingleCircularDeleteList(list);
}
