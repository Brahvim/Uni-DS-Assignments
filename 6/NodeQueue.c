#include <stdio.h>
#include <stdlib.h>

#pragma region Structures.
typedef struct _Node
{
    struct _Node *lpNext;
    int iData;
} NODE, *LPNODE, *const LPCNODE;

typedef struct _Queue
{
    LPNODE lpRear;
    LPNODE lpFront;
    struct _QueueVtbl
    {
        void (*Enqueue)(struct _Queue *const, const int _Element);
        int (*Dequeue)(struct _Queue *const _Queue);
        void (*Dump)(struct _Queue *const _Queue);
    } *lpVtbl;
} QUEUE, *LPQUEUE, *const LPCQUEUE;
#pragma endregion

#define _SZ_NODE sizeof(NODE)
#define _SZ_QUEUE sizeof(QUEUE)
#define _SZ_QUEUE_VTBL sizeof(struct _QueueVtbl)

#pragma region Methods.
void Queue_Enqueue(LPCQUEUE _Queue, const int _Element)
{
    LPNODE Node = calloc(1, _SZ_NODE);
    if (!Node)
    {
        fprintf(stderr, "`Queue::Enqueue()` could not `malloc()`ate for `%d`\n", _Element);
        exit(EXIT_FAILURE);
        return;
    }
    Node->iData = _Element;
    if (!_Queue->lpFront)
        _Queue->lpFront = _Queue->lpRear = Node;
    else
        _Queue->lpRear->lpNext = Node, _Queue->lpRear = Node;
}

int Queue_Dequeue(LPCQUEUE _Queue)
{
    if (!_Queue->lpFront)
        return -1;
    LPNODE Front = _Queue->lpFront;
    int const Data = Front->iData;
    _Queue->lpFront = Front->lpNext;
    if (!_Queue->lpFront)
        _Queue->lpRear = NULL;
    free(Front);
    return Data;
}

void Queue_DeInit(LPCQUEUE _Queue)
{
    if (_Queue->lpVtbl)
        free(_Queue->lpVtbl);
    for (LPNODE Iter = _Queue->lpFront; (!!(Iter));)
    {
        LPNODE Node = Iter->lpNext;
        free(Iter);
        Iter = Node;
    }
}

void Queue_Dump(LPCQUEUE _Queue)
{
    printf("[Front=%p, Rear=%p, Data={ ", _Queue->lpFront, _Queue->lpRear);
    for (LPNODE Iter = _Queue->lpFront; (!!(Iter)); Iter = Iter->lpNext)
        printf(Iter->lpNext ? "%d, " : "%d", Iter->iData);
    puts(" }]");
}

void Queue_Init(LPCQUEUE _Queue)
{
    _Queue->lpFront = _Queue->lpRear = NULL;
    _Queue->lpVtbl = calloc(1, sizeof(struct _QueueVtbl));
    *_Queue->lpVtbl = ((struct _QueueVtbl){.Enqueue = Queue_Enqueue, .Dequeue = Queue_Dequeue, .Dump = Queue_Dump});
}
#pragma endregion

int main()
{
    QUEUE q;
    Queue_Init(&q);

    q.lpVtbl->Enqueue(&q, 5);
    q.lpVtbl->Enqueue(&q, 15);
    q.lpVtbl->Enqueue(&q, 25);
    q.lpVtbl->Dump(&q);

    q.lpVtbl->Dequeue(&q);
    q.lpVtbl->Dump(&q);
}
