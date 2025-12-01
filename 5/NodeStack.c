#include <stdio.h>
#include <stdlib.h>

struct SNode { int data; struct SNode *next; };
struct SNode *g_stackTop = NULL;

void stackPush(int const p_data) {
	struct SNode *node = malloc(sizeof(struct SNode));
	node->next = g_stackTop;
	node->data = p_data;
	g_stackTop = node;
}

void stackDump() {
	for (struct SNode *node = g_stackTop; !!node; node = node->next) { // JavaScript convention.

		printf("%d ", node->data);

	}
	putchar('\n');
}

int stackPop() {
	int const data = g_stackTop->data;
	g_stackTop = g_stackTop->next;
	free(g_stackTop);
	return data;
}

int main() {
	stackPush(10);
	stackPush(20);
	stackDump();

	stackPop();
	stackDump();
}
