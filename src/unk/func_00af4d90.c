#include "ptr.h"
typedef int s32;
typedef struct Node { s32 color; struct Node *parent, *left, *right; s32 key; s32 v[1]; } Node;
typedef struct { P(void) a; P(Node) free; } T;
extern void clearNodes_004f5f08(void *);
static __inline void put(T *t, Node *n) { n->right = t->free; clearNodes_004f5f08(n->v); t->free = n; }
void RbTree_eraseSubtree_00af4d90(T *t, Node *x)
{
    while (x != 0) {
        Node *y;
        RbTree_eraseSubtree_00af4d90(t, x->right);
y = x->left; put(t, x); x = y;
    }
}
/*ZZZ*/
