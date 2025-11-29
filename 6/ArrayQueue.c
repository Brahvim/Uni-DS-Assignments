#include <stdbool.h>
#include <stdio.h>

int const g_len = 3;
int g_front = +0;
int g_rear = -1;
int g_queue[3];

void enqueue(int const p_element) {
	bool bFront = (g_rear + 1) % g_len != g_front;
	bool bRearAbsent = g_rear == -1;
	if (bFront || bRearAbsent) {

		g_rear = (g_rear + 1) % g_len;
		g_queue[g_rear] = p_element;

	}
}

int dequeue() {
	if (g_front == g_rear) { g_front = 0; g_rear = -1; }
	else { g_front = (g_front + 1) % g_len; }
	if (g_rear == -1) { return -1; }
	return g_queue[g_front];
}

void dump() {
	if (g_rear == -1) return;
	int i = g_front;
	while (1) {

		printf("%d ", g_queue[i]);
		if (i == g_rear) break;
		i = (i + 1) % g_len;

	}
	putchar('\n');
}

int main() {
	enqueue(10); enqueue(20); enqueue(30);
	dequeue();
	dump();
}
