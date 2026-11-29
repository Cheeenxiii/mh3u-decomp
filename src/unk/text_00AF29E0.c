typedef int s32;
typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct Node { s32 color; struct Node *parent, *left, *right; void *v; } Node;
typedef struct { void *a; Node *free; } T;
extern Alloc *data_00ca8780;
extern s32 decRefCount(void *);
static __inline void rel(Node *n)
{
    if (n->v && decRefCount(n->v) == 0) data_00ca8780->vt->free(data_00ca8780, n->v);
}

void RbTree_eraseSubtree_00af29e0(T *t, Node *x)
{
    if (x == 0) return;
    {
        Node *n; T *a = t;
        do {
        RbTree_eraseSubtree_00af29e0(a, x->right);
        n = x;
        x = x->left;
        n->right = t->free;
        rel(n);
        a = t;
        t->free = n;
        } while (x != 0);
    }
}
/*ZZZ*/
