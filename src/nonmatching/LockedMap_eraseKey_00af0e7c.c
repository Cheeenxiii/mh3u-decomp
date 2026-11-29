#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
// NEAR b561 fs0: 9 register-only lines (y r3 / out ip / end r5 rotation)
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct Node { s32 color; struct Node *parent, *left, *right; u32 key; } Node;
typedef struct { char pad[0x10]; P(Node) head; s32 count; } T;
typedef struct { char pad[0x28]; u32 f28; volatile u8 type; } CS;
typedef struct { char pad0[0x10]; CS cs; T tree; } S;
typedef struct { P(void) vt; u8 own; P(CS) cs; } Lock;
typedef struct { P(Node) n; } It;
extern char data_00b71174[];
extern u32 data_00cb9094;
extern void releaseRef(CS *);
extern void ScopedLock_dtor_004f66e4(Lock *);
extern u32 func_004f12e4(void);
extern void removeNode_00af9658(It *, T *, It *);
static __inline s32 isA(CS *cs) { return cs->type == 2; }
static __inline s32 isB(CS *cs) { return cs->type == 1 && cs->f28 != 0 && (cs->f28 & ~data_00cb9094) == 0; }
static __inline void Lock_ctor(Lock *l, CS *cs)
{
    l->vt = data_00b71174;
    l->own = 1;
    l->cs = cs;
    if (isA(cs) || isB(cs))
        releaseRef(cs);
}
static __inline s32 less(u32 a, u32 b) { return a < b; }
static __inline Node *end(T *t) { return t->head; }
static __inline void find(volatile It *out, T *t, u32 k)
{
    Node *y = t->head; Node *x = t->head->parent;
    while (x != 0) {
        if (!less(x->key, k)) { y = x; x = x->left; }
        else x = x->right;
    }
    { It j; It e; j.n = y; e.n = end(t); if (j.n == e.n || less(k, j.n->key)) *out = e; else *out = j; }
}
void LockedMap_eraseKey_00af0e7c(S *self, u32 k)
{
    Lock lk;
    volatile It res;

    T *t;
    Lock_ctor(&lk, &self->cs);
    t = &self->tree;
    find(&res, t, k);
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
