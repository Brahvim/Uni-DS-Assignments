extern int printf(char *restrict const __p_lpStr_FormatString__, ...);
extern int putchar(int);

int g_stack[6] = { 0 };
int g_stackTop = -1;

#define LEN() putchar('\n')
#define get(i) g_stack[i]
#define print(e) printf("%d ", e)
#define pop() g_stack[g_stackTop--]
#define push(e) if (g_stackTop < 5) g_stack[++g_stackTop] = e
#define FOREACH(i, x) for (int i = g_stackTop; i >= 0; i--) x

int main() {
	push(10); push(20); push(30);
	FOREACH(i, print(get(i))); LEN();
	pop();
	FOREACH(i, print(get(i))); LEN();
	push(40); push(50); push(60);
	FOREACH(i, print(get(i))); LEN();
	pop(); pop();
	FOREACH(i, print(get(i))); LEN();
}
