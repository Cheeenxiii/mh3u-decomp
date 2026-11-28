#include "types.h"

extern s16 data_00b039d8[];
typedef struct N N;
typedef struct { void *vt; s32 id; } K;
struct NV { void *s[6]; K (*key)(N *); void *s2[4]; N *(*next)(N *); };
struct N { struct NV *vt; };
typedef struct { u8 pad[0x44]; N *head; } T;

s16 func_0031fe00(u32 arg0, u32 arg1) {
    if ((arg0 < 0x56U) && (arg1 < 2U)) {
        return *(&data_00b039d8[arg1 + arg0 * 2]);
    }
    return 0;
}

N *findNode_0031fe28(T *self, K *k)
{
    N *n;
    for (n = self->head; n; n = n->vt->next(n)) {
        K t = n->vt->key(n);
        if (t.id == k->id) return n;
    }
    return 0;
}
