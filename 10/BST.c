#include <stdio.h>
#include <stdlib.h>

struct Node {
	int data;
	struct Node *left, *right;
};

struct Node* minv(struct Node *p_tree) {
	while (p_tree->left) {

		p_tree = p_tree->left;

	}
	return p_tree;
}

struct Node *bstDelete(struct Node *const p_tree, int const p_element) {
	if (!p_tree) {

		return NULL;

	}
	if (p_element < p_tree->data) {

		p_tree->left = bstDelete(p_tree->left, p_element);

	}
	else if (p_element > p_tree->data) {

		p_tree->right = bstDelete(p_tree->right, p_element);

	}
	else {

		if (!p_tree->left) {

			struct Node *r = p_tree->right;
			free(p_tree);
			return r;

		}
		else if (!p_tree->right) {

			struct Node *r = p_tree->left;
			free(p_tree);
			return r;

		}

		struct Node *min = minv(p_tree->right);
		p_tree->data = min->data;
		p_tree->right = bstDelete(p_tree->right, min->data);

	}
	return p_tree;
}

struct Node *bstInsert(struct Node *const p_tree, int const p_element) {
	if (!p_tree) {

		struct Node *node = calloc(1, sizeof(struct Node));
		node->data = p_element;
		return node;

	}
	if (p_element < p_tree->data) {

		p_tree->left = bstInsert(p_tree->left, p_element);

	}
	else if (p_element > p_tree->data) {

		p_tree->right = bstInsert(p_tree->right, p_element);

	}
	return p_tree;
}

void bstPostOrder(struct Node const *const p_tree) {
	if (p_tree) {
		bstPostOrder(p_tree->left);
		bstPostOrder(p_tree->right);
		printf("%d ", p_tree->data);
	}
}

void bstPreOrder(struct Node const *const p_tree) {
	if (p_tree) {
		printf("%d ", p_tree->data);
		bstPreOrder(p_tree->left);
		bstPreOrder(p_tree->right);
	}
}

void bstInorder(struct Node const *const p_tree) {
	if (p_tree) {
		bstInorder(p_tree->left);
		printf("%d ", p_tree->data);
		bstInorder(p_tree->right);
	}
}

int main() {
	struct Node *tree = NULL;
	int nodeData[] = { 50, 30, 70, 20, 40, 60, 80, 50, };

	for (size_t i = 0; i < sizeof(nodeData) / sizeof(nodeData[0]); i++) {

		tree = bstInsert(tree, nodeData[i]);

	}

	printf("Inorder traversal: ");
	bstInorder(tree);
	putchar('\n');
	printf("Preorder traversal: ");
	bstPreOrder(tree);
	putchar('\n');
	printf("Postorder traversal: ");
	bstPostOrder(tree);
	putchar('\n');
}
