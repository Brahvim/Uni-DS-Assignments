#include <stdlib.h>
#include <stdio.h>

struct NodeDouble {

	int data;
	struct NodeDouble *next;
	struct NodeDouble *prev;

};

struct NodeDouble* nodeDoubleInsertBefore(struct NodeDouble *const p_node, int const p_value) {
	struct NodeDouble *node = malloc(sizeof(struct NodeDouble));
	node->prev = p_node->prev;
	node->data = p_value;
	node->next = p_node;

	if (p_node->prev) {

		p_node->prev->next = node;

	}

	p_node->prev = node;
	return node;
}

struct NodeDouble* nodeDoubleInsertAfter(struct NodeDouble *const p_node, int const p_value) {
	struct NodeDouble *node = malloc(sizeof(struct NodeDouble));
	node->next = p_node->next;
	node->prev = p_node;
	node->data = p_value;

	if (p_node->next) {

		p_node->next->prev = node;

	}

	p_node->next = node;
	return node;
}

struct NodeDouble* nodeDoubleCreate(struct NodeDouble *const p_previous) {
	struct NodeDouble *node = malloc(sizeof(struct NodeDouble));
	p_previous->next = node;
	node->prev = p_previous;
	node->next = NULL;
	node->data = 0;
	return node;
}

struct NodeDouble* nodeDoubleCreateList(size_t const p_length) {
	struct NodeDouble *list = calloc(1, sizeof(struct NodeDouble));
	struct NodeDouble *node = list;

	for (size_t i = 1; i < p_length; i++) {

		node->next = calloc(1, sizeof(struct NodeDouble));
		node->next->prev = node;
		node = node->next;

	}

	return list;

}

void nodeDoublePrint(struct NodeDouble const *const p_node) {
	printf(
		"[NodeDouble %p data=%d,next=%p,prev=%p,next->data=%d]\n",
		p_node, p_node->data, p_node->next, p_node->prev, p_node->next ? p_node->next->data : 0
	);
}

void nodeDoublePrintList(struct NodeDouble const *const p_node) {
	struct NodeDouble const *node = p_node;
	while (node != NULL) {

		nodeDoublePrint(node);
		node = node->next;

	}
}

void nodeDoubleDelete(struct NodeDouble *const p_node) {
	if (!p_node) {

		return;

	}

	if (p_node->prev) {

		p_node->prev->next = p_node->next;

	}

	if (p_node->next) {

		p_node->next->prev = p_node->prev;

	}

	free(p_node);
}

int main() {
	struct NodeDouble *list = nodeDoubleCreateList(5);
	struct NodeDouble *node = list;

	for (int i = 0; node != NULL; ++i) {

		node->data = i;
		node = node->next;

	}

	puts("Initial list:");
	nodeDoublePrintList(list);

	puts("After deleting third node:");
	nodeDoubleDelete(list->next->next);
	nodeDoublePrintList(list);

	puts("After inserting `20` after 2nd place:");
	nodeDoubleInsertAfter(list->next, 20);
	nodeDoublePrintList(list);

	puts("After inserting `100` before 4th place:");
	nodeDoubleInsertBefore(list->next->next->next->next, 100);
	nodeDoublePrintList(list);

	free(list);
}
