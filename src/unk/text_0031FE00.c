#include "types.h"
#include "ptr.h"

extern s16 data_00b039d8[];
typedef struct N N;
typedef struct { P(void) vt; s32 id; } K;
typedef N *FnNext(N *);
typedef K FnKey(N *);
struct NV { P(void) s[6]; FPTR(FnKey) key; P(void) s2[4]; FPTR(FnNext) next; };
struct N { P(struct NV) vt; };
typedef struct { u8 pad[0x44]; P(N) head; } T;

s16 func_0031fe00(u32 arg0, u32 arg1) {
    if ((arg0 < 0x56U) && (arg1 < 2U)) {
        return *(&data_00b039d8[arg1 + arg0 * 2]);
    }
    return 0;
}

N *findNode_0031fe28(T *self, K *k)
{
    N *n;
    for (n = self->head; n; n = CALL_FPTR(n->vt->next)(n)) {
        K t = CALL_FPTR(n->vt->key)(n);
        if (t.id == k->id) return n;
    }
    return 0;
}
