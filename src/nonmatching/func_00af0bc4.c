#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
// NEAR (7 register-only lines) at flag set 0, armcc build 561: y/e registers swapped (r3/r5) and cmp operand order in the final test
typedef int s32;
typedef unsigned int u32;
typedef struct Node { s32 color; struct Node *parent, *left, *right; u32 key; } Node;
typedef struct { char pad[0x10]; P(Node) head; s32 count; } T;
typedef struct { char pad0[0x10]; char cs[0x30]; T tree; } S;
typedef struct { s32 a[3]; } Lock;
typedef struct { P(Node) n; } It;
extern void ScopedLock_ctor_004f6678(Lock *, void *);
extern void ScopedLock_dtor_004f66e4(Lock *);
extern u32 func_004f12e4(void);
extern void removeNode_00af7d44(It *, T *, It *);
static __inline s32 less(u32 a, u32 b) { return a < b; }
static __inline void find(It *out, T *t, u32 k)
{
    Node *e = t->head; Node *y = e; Node *x = e->parent;
    while (x != 0) {
        if (!less(x->key, k)) { y = x; x = x->left; }
        else x = x->right;
    }
    if (y != e && k >= y->key) out->n = y; else out->n = e;
}
void func_00af0bc4(S *self)
{
    Lock lk;
    It res;
    It *volatile o; u32 k;
    T *t;
    ScopedLock_ctor_004f6678(&lk, self->cs);
    t = &self->tree;
    k = func_004f12e4(); o = &res; find(o, t, k);
    {
        It e2; e2.n = self->tree.head;
        if (res.n != e2.n) {
            It r, it; T *t2;
            it.n = res.n;
            t2 = &self->tree;
            removeNode_00af7d44(&r, t2, &it);
        }
    }
    ScopedLock_dtor_004f66e4(&lk);
}
