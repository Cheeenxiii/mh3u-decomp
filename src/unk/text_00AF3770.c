#include "ptr.h"
typedef int s32;
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) p; s32 pad[3]; s32 sub[7]; } E;
typedef struct { E *begin, *end; } Vec;
typedef struct Node { s32 color; struct Node *parent, *left, *right; P(void) v; Vec vec; } Node;
typedef struct { P(void) a; P(Node) free; } T;
typedef struct { s32 pad[3]; P(Alloc) al; } G;
extern P(Alloc) data_00ca8780;
extern G data_00d69b08;
extern s32 decRefCount(void *);
extern void popFront_0093a16c(void *);
static __inline void rel(void **v)
{
    if (*v && decRefCount(*v) == 0) CALL_FPTR(data_00ca8780->vt->free)(data_00ca8780, *v);
}
static __inline void edtor(E *p)
{
    popFront_0093a16c(p->sub);
    CALL_FPTR(data_00d69b08.al->vt->free)(data_00d69b08.al, p->p);
}
static __inline void vdtor(Vec *v)
{
    E *p = v->begin, *e = v->end;
    for (; p != e; p++) edtor(p);
    CALL_FPTR(data_00d69b08.al->vt->free)(data_00d69b08.al, v->begin);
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
