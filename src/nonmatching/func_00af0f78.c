#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
// NEAR b561 fs0: 9 register-only lines (y r3 / out ip / end r5 rotation)
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct Node { s32 color; struct Node *parent, *left, *right; u32 key; } Node;
typedef struct { char pad[0x10]; P(Node) head; s32 count; } T;
typedef struct { char pad0[0x10]; char cs[0x30]; T tree; } S;
typedef struct { s32 a[3]; } Lock;
typedef struct { P(Node) n; } It;
extern void ScopedLock_ctor_004f6678(Lock *, void *);
extern void ScopedLock_dtor_004f66e4(Lock *);
extern u32 func_004f12e4(void);
extern void removeNode_00af9658(It *, T *, It *);
static __inline s32 less(u32 a, u32 b) { return a < b; }
static __inline Node *end(T *t) { return t->head; }
static __inline void find(It *out, T *t, u32 k)
{
    Node *y = t->head; Node *x = t->head->parent;
    while (x != 0) {
        if (!less(x->key, k)) { y = x; x = x->left; }
        else x = x->right;
    }
    { It j; j.n = y; if (j.n == end(t) || less(k, j.n->key)) out->n = end(t); else *out = j; }
}
void func_00af0f78(S *self)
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
            removeNode_00af9658(&r, t2, &it);
        }
    }
    ScopedLock_dtor_004f66e4(&lk);
}
