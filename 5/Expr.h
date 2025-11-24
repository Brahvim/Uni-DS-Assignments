#pragma once

typedef unsigned long long count_t;

// Remember: in `4 * (x ^ 2)`, the coef is `4`.
// Simplified 1-var exprs w/ constant coefs!:
struct Term {

	float exp;
	float coef;
	struct Term *next;

};

struct Term *exprDelete(struct Term *term);
struct Term *exprCreate(count_t const terms);
count_t exprLength(struct Term *const expression);
struct Term *exprAdd(struct Term *first, struct Term *second);
// struct NodePoly *exprSimplifiy(expr_t expression); // We *expect* simplified expressions.
