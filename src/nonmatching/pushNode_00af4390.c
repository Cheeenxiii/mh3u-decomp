/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct Node Node;
struct Node { u32 a; u32 b; Node *next; Node *link; };
typedef struct List { u32 a; Node *head; } List;
List *pushNode_00af4390(List *self, Node *n)
{
    List *r;
    Node *next;
    if (n == 0) return self;
    do {
        r = pushNode_00af4390(self, n->link);
        next = n->next;
        n->link = self->head;
        self->head = n;
        n = next;
    } while (n);
    return r;
}
