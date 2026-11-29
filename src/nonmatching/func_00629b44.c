/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x98]; u8 f98[2]; } Sub;
typedef struct { u8 pad[0x138]; Sub s; } G;
typedef struct { u8 pad[0x191]; u8 f191; } G1;
typedef struct { u8 pad[0x1e0]; u32 f1e0; } P;
typedef struct { u8 pad[0x3c]; P(P) p; } R;
typedef struct { u8 pad[0xaf98]; P(R) r; } M;
extern P(G) data_00c3b978;
extern P(M) data_00c409d0;
extern P(void) data_00c179d0;
extern s32 func_00630f38(M *, s32);
extern s32 func_002e9dc0(void *);
s32 func_00629b44(void *self, s32 i)
{
    G *g = data_00c3b978;
    Sub *s = &g->s;
    M *m;
    if (s == 0) return 0;
    if (i != -1 && i >= 2) return 0;
    m = data_00c409d0;
    if (((G1 *)g)->f191 != 1) {
        P *p = m->r->p;
        if (p && (p->f1e0 & 0x100000)) return 0;
    }
    if (func_00630f38(m, 0)) return 0;
    if (func_002e9dc0(data_00c179d0)) {
        if (i != -1) {
            if (s->f98[i] & 0x40) return 1;
        } else if ((s->f98[0] & 0x40) || (s->f98[1] & 0x40)) return 1;
    } else {
        if (i != -1) {
            if (s->f98[i] & 0x80) return 1;
        } else if ((s->f98[0] & 0x80) || (s->f98[1] & 0x80)) return 1;
    }
    return 0;
}
