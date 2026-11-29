typedef int s32;
typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *p; s32 pad[3]; s32 sub[7]; } E;
typedef struct { E *begin, *end; } Vec;
typedef struct Node { s32 color; struct Node *parent, *left, *right; void *v; Vec vec; } Node;
typedef struct { void *a; Node *free; } T;
typedef struct { s32 pad[3]; Alloc *al; } G;
extern Alloc *data_00ca8780;
extern G data_00d69b08;
extern s32 decRefCount(void *);
extern void popFront_0093a16c(void *);
static __inline void rel(void **v)
{
    if (*v && decRefCount(*v) == 0) data_00ca8780->vt->free(data_00ca8780, *v);
}
static __inline void edtor(E *p)
{
    popFront_0093a16c(p->sub);
    data_00d69b08.al->vt->free(data_00d69b08.al, p->p);
}
static __inline void vdtor(Vec *v)
{
    E *p = v->begin, *e = v->end;
    for (; p != e; p++) edtor(p);
    data_00d69b08.al->vt->free(data_00d69b08.al, v->begin);
}
void RbTree_eraseSubtree_00af3770(T *t, Node *x)
{
    if (x == 0) return;
    {
        Node *n; Node *y; T *a = t;
        do {
        RbTree_eraseSubtree_00af3770(a, x->right);
        y = x->left;
        n = x;
        n->right = t->free;
        vdtor(&n->vec);
        rel(&n->v);
        a = t;
        t->free = n;
        x = y;
        } while (x != 0);
    }
}
/*ZZZ*/
