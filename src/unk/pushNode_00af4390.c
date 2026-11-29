typedef int s32;
typedef struct Node { s32 color; struct Node *parent, *left, *right; } Node;
typedef struct { void *a; Node *free; } T;
static __inline void put(T *t, Node *n) { n->right = t->free; t->free = n; }
void RbTree_eraseSubtree_00af4390(T *t, Node *x)
{
    while (x != 0) {
        Node *y;
        RbTree_eraseSubtree_00af4390(t, x->right);
y = x->left; put(t, x); x = y;
    }
}
/*ZZZ*/
