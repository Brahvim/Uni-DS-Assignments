#include "Expr.h"
#include <stdio.h>

int main() {
	struct Term *expr = exprCreate(3);
	exprAppend(expr, expr->next);
}
