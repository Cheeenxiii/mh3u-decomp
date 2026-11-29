#include "ptr.h"
typedef int s32;
typedef struct Node { s32 color; struct Node *parent, *left, *right; s32 key; s32 v[1]; } Node;
typedef struct { void *a, *b; P(Node) free; } T;
extern void release_00afb464(void *);
static __inline void put(T *t, Node *n) { n->right = t->free; release_00afb464(n->v); t->free = n; }
void RbTree_eraseSubtree_00af58ec(T *t, Node *x)
{
    while (x != 0) {
        Node *y;
        RbTree_eraseSubtree_00af58ec(t, x->right);
y = x->left; put(t, x); x = y;
    }
}
/*ZZZ*/
