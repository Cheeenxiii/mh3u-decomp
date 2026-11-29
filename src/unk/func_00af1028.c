#include "ptr.h"
typedef int s32;
typedef struct Node { struct Node *l, *p, *first; } Node;
typedef struct { char pad0[0x10]; char cs[0x30]; char tree[0x10]; P(Node) head; s32 count; } S;
typedef struct { s32 a[3]; } Lock;
typedef struct { P(Node) n; } It;
extern void ScopedLock_ctor_004f6678(Lock *, void *);
extern void ScopedLock_dtor_004f66e4(Lock *);
extern void removeNode_00af9658(It *, void *, It *);

void func_00af1028(S *self)
{
    Lock lk;
    ScopedLock_ctor_004f6678(&lk, self->cs);
    for (;;) {
        It it, r; void *t;
        if (self->count == 0) break;
        it.n = self->head->first;
        t = self->tree;
        removeNode_00af9658(&r, t, &it);
    }
    ScopedLock_dtor_004f66e4(&lk);
}
