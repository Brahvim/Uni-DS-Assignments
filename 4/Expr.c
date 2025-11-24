#include <stdio.h>
#include <stdlib.h>
#include <Expr.h>

struct Term *exprDelete(struct Term *p_expr) {
	struct Term *cur = p_expr, *next;

	while (cur != NULL) {

		next = cur->next;
		free(cur);
		cur = next;

	}

	return NULL;
}

struct Term *exprCreate(count_t const p_count) {
	struct Term *e = calloc(p_count, sizeof(struct Term));

	if (!e) {

		perror("`calloc()` failed in `exprCreate()`.");
		exit(EXIT_FAILURE);

	}

	for (count_t i = 0; i < p_count - 1; i++) {

		e[i] = e[i + 1];

	}

	return e;
}

count_t exprLength(struct Term *const p_expression) {
	struct Term *node = p_expression;
	count_t i = 0;

	for (; node != NULL; ++i) {

		node = node->next;

	}

	return i;
}

// struct NodePoly *exprSimplifiy(expr_t p_expression) { }

struct Term *exprAdd(struct Term *const p_first, struct Term *const p_second) {

}
