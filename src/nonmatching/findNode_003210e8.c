/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct N N;
typedef struct { P(void) vt; s32 id; } K;
typedef N *FnNext(N *);
typedef K FnKey(N *);
struct NV { P(void) s[6]; FPTR(FnKey) key; P(void) s2[4]; FPTR(FnNext) next; };
struct N { P(struct NV) vt; };
typedef struct { u8 pad[0x30]; P(N) head; } T;
extern s32 func_002cebc0(N *n, s32 a, s32 b);
static __inline N *find(T *self, K *k)
{
    N *n;
    s32 id = k->id;
    N *r = 0;
    for (n = self->head; n; n = CALL_FPTR(n->vt->next)(n)) {
        K t = CALL_FPTR(n->vt->key)(n);
        if (t.id == id) { r = n; break; }
    }
    return r;
}
s32 findNode_003210e8(T *self, K *k, s32 a, s32 b)
{
    N *n = find(self, k);
    if (n) return func_002cebc0(n, a, b);
    return 0;
}
