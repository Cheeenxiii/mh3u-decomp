#include "types.h"

s32 isFlagSet_0099b62c(s32, u16);
extern s32 data_00c43360;
typedef struct Tgt { u8 pad[0x1e0]; u32 flags; } Tgt;
typedef struct Sub { u8 pad[0x3c]; Tgt *tgt; } Sub;
typedef struct Obj { u8 pad[0xaf98]; Sub *sub; } Obj;
typedef struct G { u8 pad[0x191]; u8 f191; } G;
extern G *data_00c3b978;
typedef struct { u32 f0; u16 h4; u16 h6; } Q;
typedef struct { u8 b[11]; } T11;
typedef struct { u8 pad[0x1e0]; u32 f1e0; s32 f1e4; T11 t[5]; u8 pad2[0x228 - 0x1e8 - 55]; Q q[2]; } P;
typedef struct { u8 pad[0x3c]; P *p; } R;
typedef struct { u8 pad[0xaf98]; R *r; } S;

s32 func_00630ecc(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    temp_r5 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C));
    if ((temp_r5 != NULL) && (isFlagSet_0099b62c(data_00c43360, (*(u16 *)((u8 *)(temp_r5) + 0x1E))) == 0)) {
        temp_r0 = ((*(u16 *)((u8 *)(temp_r5) + 0x1E)) - 0xA00) - 0xF1;
        switch (temp_r0) {
        case 0x0:
            var_r4 = 1;
            break;
        case 0x64:
            var_r4 = 2;
            break;
        case 0x65:
            var_r4 = 3;
            break;
        }
    }
    return var_r4;
}

s32 func_00630f38(Obj *self, Tgt *t)
{
    if (data_00c3b978->f191 == 1) return 0;
    if (t == 0) {
        t = self->sub->tgt;
        if (t == 0) return 0;
    }
    if (t->flags & 0x10) return 1;
    return 0;
}

u32 func_00630f88(S *self, P *p, u32 i)
{
    Q *q;
    if (p == 0) {
        p = self->r->p;
        if (p == 0) return 0;
    }
    if (p->t[i].b[0] != 0) return p->t[i].b[0];
    if (i >= 2) return 0;
    q = &p->q[i];
    if (q == 0) return 0;
    if ((p->f1e0 & 5) == 0) return 0;
    if (q->f0 & 0x4401) return (u8)q->h4;
    return 0;
}
