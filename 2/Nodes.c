#include "Nodes.h"
#include <stdio.h>
#include <stdlib.h>

void nodeDoublePrint(struct NodeDouble *p_node) {
	printf(
		"[NodeDouble data=%d,next=%p,prev=%p,next->data=%d]\n",
		p_node->data, p_node->next, p_node->prev, p_node->next ? p_node->next->data : 0
	);
}

void nodeSinglePrint(struct NodeSingle *p_node) {
	printf(
		"[NodeSingle data=%d,next=%p,next->data=%d]\n",
		p_node->data, p_node->next, p_node->next ? p_node->next->data : 0
	);
}

void nodeDoubleDelete(struct NodeDouble *p_node) {
	p_node->prev->next = p_node->next;
	free(p_node);
}

void nodeDoublePrintList(struct NodeDouble *p_node) {
	struct NodeDouble *node = p_node;
	while (node != NULL) {

		nodeDoublePrint(node);
		node = node->next;

	}
}

void nodeSinglePrintList(struct NodeSingle *p_node) {
	struct NodeSingle *node = p_node;
	while (node != NULL) {

		nodeSinglePrint(node);
		node = node->next;

	}
}

struct NodeSingle* nodeSingleCreateList(size_t const p_length) {
	struct NodeSingle *list = calloc(p_length, sizeof(struct NodeSingle));
	size_t const max = p_length - 1;
	for (size_t i = 0; i < max; i++) {

		list[i].next = &(list[i + 1]);

	}
	return list;
}

struct NodeDouble* nodeDoubleCreateList(size_t const p_length) {
	struct NodeDouble *list = calloc(p_length, sizeof(struct NodeDouble));
	size_t const max = p_length - 1;
	for (size_t i = 0; i < max; i++) {

		list[i + 1].prev = &(list[i]);
		list[i].next = &(list[i + 1]);

	}
	return list;
}

struct NodeDouble* nodeDoubleCreate(struct NodeDouble *p_previous) {
	struct NodeDouble *node = malloc(sizeof(struct NodeDouble));
	p_previous->next = node;
	node->prev = p_previous;
	node->next = NULL;
	node->data = 0;
	return node;
}

struct NodeSingle* nodeSingleCreate(struct NodeSingle *p_previous) {
	struct NodeSingle *node = malloc(sizeof(struct NodeSingle));
	p_previous->next = node;
	node->next = NULL;
	node->data = 0;
	return node;
}

void nodeSingleDelete(struct NodeSingle *p_node, struct NodeSingle *p_previous) {
	// if (!(p_node || p_previous)) {

	// 	return;

	// }

	p_previous->next = p_node->next;
	free(p_node);
}
