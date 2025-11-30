#include <stdio.h>
#include <stdlib.h>

struct Node {

	double coef, exp;
	struct Node *next;

};

struct Node* eins(struct Node *const p_expression, float const p_coefficient, float const p_exponent) {
	// I MUST also make an expression parser!!!
	struct Node *term = calloc(1, sizeof(struct Node)), *pre = p_expression, *post = NULL;
	*term = (struct Node) { .coef = p_coefficient, .exp = p_exponent, .next = NULL };
	if (!p_expression || p_exponent > p_expression->exp) { // If exponent is greater than pre,

		term->next = p_expression;
		return term;

	}

	while (pre && pre->exp >= p_exponent) {

		post = pre;
		pre = pre->next;

	}

	term->next = pre;
	post->next = term;
	return p_expression;
}

struct Node* eadd(struct Node *p_first, struct Node *p_second) {
	struct Node *remainder = NULL;
	while (p_first || p_second) { // If both expressions still have uncomputed terms i.e. nodes are NOT `NULL`,

		if (p_second == NULL || (p_first && p_first->exp > p_second->exp)) { // Compute first if it has more power.

			remainder = eins(remainder, p_first->coef, p_first->exp);
			p_first = p_first->next;

		}
		else if (p_first == NULL || p_second->exp > p_first->exp) { // Compute second if it has more power; assume it EXISTS.

			remainder = eins(remainder, p_second->coef, p_second->exp);
			p_second = p_second->next;

		}
		else { // Dealing with tail/inner terms of exprs; add coefs and move on.

			float const s = p_first->coef + p_second->coef;
			if (s) { // If it's not `0`, add this sum as a term:

				remainder = eins(remainder, s, p_first->exp);

			}

			p_second = p_second->next;
			p_first = p_first->next;
		}

	}

	return remainder;
}

void eprint(struct Node *p_expr) {
	while (p_expr) {

		printf(
			p_expr->next
			? "(%.3gx ^ %.3g) + "
			: "(%.3gx ^ %.3g)\n",
			p_expr->coef,
			p_expr->exp
		);

		p_expr = p_expr->next;

	}
}

void efree(struct Node *p_expr) {
	while (p_expr) {

		struct Node *next = p_expr->next;
		free(p_expr);
		p_expr = next;

	}
}

int main() {
	struct Node *a = NULL, *b = NULL, *c = NULL;
	a = eins(a, 3, 3); // `3x ^ 3`.
	b = eins(b, 2.5f, 3); // `2.5x ^ 3`,
	b = eins(b, 1.5f, 2); // `1.5x ^ 2`.
	eprint(a);
	eprint(b);
	puts("+ ——————————————————————");
	eprint(c = eadd(a, b));
	efree(a);
	efree(b);
	efree(c);
}
