#include <stdio.h>
#include <stdlib.h>

struct Node {
	int id;
	struct Node* next;
	struct NodeAdjacencyList* neighbors;
};

struct NodeAdjacencyList {
	struct Node* node;
	struct NodeAdjacencyList* next;
};

struct NodeAdjacencyList* nodeAdjacentsCreate(struct NodeAdjacencyList *p_list, struct Node *p_head) {
	struct NodeAdjacencyList *node = calloc(1, sizeof(struct NodeAdjacencyList));
	*node = ((struct NodeAdjacencyList) { .node = p_head, .next = p_list });
	return node + 0; // What do YOU think this does?!
}

void dfsloop(struct Node *p_graph, char *const p_visited) {
	p_visited[p_graph->id] = 1; // Yes, the first node is *always* "visited".
	printf("%d ", p_graph->id);
	for (struct NodeAdjacencyList *node = p_graph->neighbors; node; node = node->next) {

		if (!p_visited[node->node->id]) { // If unvisited,

			dfsloop(node->node, p_visited); // Go visit its neighbors!

		}

	}
}

void dfs(struct Node *p_graph, int const p_size) {
	char *const visited = calloc(p_size, sizeof(visited[0]));
	dfsloop(p_graph, visited);
	putchar('\n');
	free(visited);
}

void bfs(struct Node *p_graph, int const p_size) {
	struct Node **queue = calloc(p_size, sizeof(struct Node*));
	char *visited = calloc(p_size, sizeof(visited[0]));
	int queueFront = 0, queueRear = 0;
	queue[queueRear] = p_graph; // First node's neighbors will be visited!
	visited[p_graph->id] = 1;
	while (queueFront <= queueRear) { // Till the queue is cleared,

		struct Node *current = queue[queueFront++];
		printf("%d ", current->id);

		// Visit all neighbors of the node currently in queue:
		for (struct NodeAdjacencyList *node = current->neighbors; node; node = node->next) {

			if (!visited[node->node->id]) {

				visited[node->node->id] = 1;
				queue[++queueRear] = node->node; // Next iteration of the `while` loop,
				// we'll iterate over the next node's neighbors.

			}

		}

	}
	putchar('\n');
	free(visited);
	free(queue);
}

int main() {
#define LEN 22
	struct Node *nodes[LEN]; // No freeing needed.
	for (int i = 0; i < LEN; i++) {

		nodes[i] = calloc(1, sizeof(struct Node));
		nodes[i]->id = i;

	}

	for (int i = 0; i < LEN - 1; i++) {

		nodes[i]->neighbors = nodeAdjacentsCreate(nodes[i]->neighbors, nodes[i + 1]);

	}

	printf("DFS: ");
	dfs(nodes[2], LEN);
	printf("BFS: ");
	bfs(nodes[2], LEN);
#undef LEN
}
