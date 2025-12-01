#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct NodeList {
	struct NodeList *next;
	struct Node *node;
	int weight;
};

struct Node {
	struct NodeList *neighbors;
	int id; // *Essentially* "node weight"!
};

struct NodeList* nodeListAppend(struct NodeList *p_list, struct Node *p_node, int const p_weight) {
	struct NodeList *node = calloc(1, sizeof(struct NodeList));
	node->next = p_list;
	node->node = p_node;
	node->weight = p_weight;
	return node;
}

// Prim's algorithm:
void graphPrim(struct Node **p_graph, int const p_size) {
	int inMst[50] = { 0 }, key[50], parent[50]; // Applicable across all nodes / neighbors!
	for (int i = 0; i < p_size; i++) { // *VECTORIZED!* Potentially better than two `memcpy()`s?

		parent[i] = -1;
		key[i] = INT_MAX;

	}

	key[0] = 0;
	int const max = p_size - 1;
	for (int count = 0; count < max; count++) {

		int minid = -1, min = INT_MAX; // Minimum, and where it *is!*

		for (int i = 0; i < p_size; i++) {

			if (!inMst[i] && key[i] < min) {

				min = key[i];
				minid = i;

			}

		}

		inMst[minid] = 1;
		for (struct NodeList *node = p_graph[minid]->neighbors; node; node = node->next) {

			if (
				!inMst[node->node->id]
				&&
				node->weight < key[node->node->id]
			) {

				parent[node->node->id] = minid;
				key[node->node->id] = node->weight;

			}

		}

	}

	puts("Edges in path:");
	for (int i = 1; i < max; i++) {

		printf("%d. Go from %d to %d (weight `%d`),\n", i, parent[i], i, key[i]);

	}
	printf(
		"%d. Go from %d to %d (weight `%d`).\n%d. End!\n",
		max, 			// Stepcount,
		parent[max], 	// Source node,
		max, 			// Destination...!
		key[max], 		// Weights used,
		p_size 			// *Last stepcount!*
	);
}

void graphFree(struct Node **p_graph, int const p_size) {
	for (int i = 0; i < p_size; i++) {

		struct NodeList *adjacents = p_graph[i]->neighbors;
		while (adjacents) {

			struct NodeList *node = adjacents;
			adjacents = adjacents->next;
			free(node);

		}

		free(p_graph[i]);

	}
}

int main() {
#define LEN 5
	struct Node *nodes[LEN];
	for (int i = 0; i < LEN; i++) {

		nodes[i] = calloc(1, sizeof(struct Node));
		nodes[i]->id = i;

	}

	int const edges[][3] = {
		{ 0, 1, 2 }, { 0, 3, 6 }, { 1, 2, 3 },
		{ 1, 3, 8 }, { 1, 4, 5 }, { 2, 4, 7 }, { 3, 4, 9 },
	};
	int const edgesSize = sizeof(edges) / sizeof(edges[0]);
	for (int i = 0; i < edgesSize; i++) {

		int const u = edges[i][0];
		int const v = edges[i][1];
		int const w = edges[i][2];
		nodes[u]->neighbors = nodeListAppend(nodes[u]->neighbors, nodes[v], w);
		nodes[v]->neighbors = nodeListAppend(nodes[v]->neighbors, nodes[u], w); // No direction!

	}

	graphPrim(nodes, LEN);
	graphFree(nodes, LEN);
#undef LEN
}
