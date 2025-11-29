#include <stdio.h>
#include <stdlib.h>

struct CNode { int data; struct CNode *next; };
struct CNode *g_stackTop = NULL;

void stackPush(int const p_data) {
	struct CNode *node = malloc(sizeof(struct CNode));
	node->next = g_stackTop;
	node->data = p_data;
	g_stackTop = node;
}

void stackDump() {
	for (struct CNode *node = g_stackTop; !!node; node = node->next) { // JavaScript convention.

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
