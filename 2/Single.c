#include <stdlib.h>
#include <stdio.h>

struct NodeSingle {

	int data;
	struct NodeSingle *next;

};

struct NodeSingle* nodeSingleInsertBefore(struct NodeSingle *const p_node, struct NodeSingle *const p_previous, int const p_value) {
	struct NodeSingle *node = malloc(sizeof(struct NodeSingle));
	p_previous->next = node;
	node->data = p_value;
	node->next = p_node;
	return node;
}

struct NodeSingle* nodeSingleInsertAfter(struct NodeSingle *const p_node, int const p_value) {
	struct NodeSingle *node = malloc(sizeof(struct NodeSingle));
	node->next = p_node->next;
	p_node->next = node;
	node->data = p_value;
	return node;
}

void nodeSingleDelete(struct NodeSingle *const p_node, struct NodeSingle *const p_previous) {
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

struct NodeSingle* nodeSingleCreate(struct NodeSingle *const p_previous) {
	struct NodeSingle *node = malloc(sizeof(struct NodeSingle));
	p_previous->next = node;
	node->next = NULL;
	node->data = 0;
	return node;
}

struct NodeSingle* nodeSingleCreateList(size_t const p_length) {
	struct NodeSingle *list = calloc(1, sizeof(struct NodeSingle));
	struct NodeSingle *node = list;

	for (size_t i = 1; i < p_length; i++) {

		node->next = calloc(1, sizeof(struct NodeSingle));
		node = node->next;

	}

	return list;
}

void nodeSingleDeleteList(struct NodeSingle *p_list) {
	while (p_list) {

		struct NodeSingle *const next = p_list->next;
		free(p_list);
		p_list = next;

	}
}

void nodeSinglePrint(struct NodeSingle const *const p_node) {
	printf(
		"[NodeSingle %p data=%d,next=%p,next->data=%d]\n",
		p_node, p_node->data, p_node->next, p_node->next ? p_node->next->data : 0
	);
}

void nodeSinglePrintList(struct NodeSingle const *const p_node) {
	struct NodeSingle const *node = p_node;
	while (node != NULL) {

		nodeSinglePrint(node);
		node = node->next;

	}
}

int main() {
	struct NodeSingle *list = nodeSingleCreateList(5);
	struct NodeSingle *node = list;

	for (int i = 0; node != NULL; ++i) {

		node->data = i;
		node = node->next;

	}

	puts("Initial list:");
	nodeSinglePrintList(list);

	puts("After deleting third node:");
	nodeSingleDelete(list->next->next, list->next);
	nodeSinglePrintList(list);

	puts("After inserting `20` after 2nd place:");
	nodeSingleInsertAfter(list->next, 20);
	nodeSinglePrintList(list);

	puts("After inserting `100` before 4th place:");
	nodeSingleInsertBefore(list->next->next->next->next, list->next->next->next, 100);
	nodeSinglePrintList(list);

	nodeSingleDeleteList(list);
}
