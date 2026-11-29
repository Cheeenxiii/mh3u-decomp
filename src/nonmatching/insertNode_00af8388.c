#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32;
typedef struct Node { s32 color; struct Node *parent, *left, *right; } Node;
typedef struct { P(void) a; P(Node) free; } T;
static __inline void put(T *t, Node *n) { n->right = t->free; t->free = n; }
void insertNode_00af8388(T *t, Node *x)
{
    while (x != 0) {
        Node *y;
        insertNode_00af8388(t, x->right);
y = x->left; put(t, x); x = y;
    }
}
/*ZZZ*/
