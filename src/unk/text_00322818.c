#include "types.h"
#include "ptr.h"
typedef struct N N;
typedef struct { P(void) vt; s32 id; } K;
typedef N *FnNext(N *);
typedef K FnKey(N *);
struct NV { P(void) s[6]; FPTR(FnKey) key; P(void) s2[4]; FPTR(FnNext) next; };
struct N { P(struct NV) vt; };
typedef struct { u8 pad[0x8]; P(N) head; } T;


N *findNode_00322818(T *self, K *k)
{
    N *n;
    for (n = self->head; n; n = CALL_FPTR(n->vt->next)(n)) {
        K t = CALL_FPTR(n->vt->key)(n);
        if (t.id == k->id) return n;
    }
    return 0;
}
