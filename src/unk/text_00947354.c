#include "ptr.h"
typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef unsigned short u16;
typedef struct St St;
typedef void FnWrite(St *, void *, s32);
typedef u32 FnPos(St *);
typedef struct { P(void) p[10]; FPTR(FnPos) pos; P(void) p2[5]; FPTR(FnWrite) write; P(void) p3; FPTR(FnPos) cap; } Vt;
struct St { P(Vt) vt; };
typedef struct { P(void) vt; P(St) st; u8 pad[0x1d]; u8 f25; } Self;
extern u16 swap16_00319a14(u16 v);
static __inline void wr(Self *self, void *b, s32 n)
{
    if (!self->f25) {
        if (CALL_FPTR(self->st->vt->cap)(self->st) < CALL_FPTR(self->st->vt->pos)(self->st) + n) { self->f25 = 1; return; }
    }
    CALL_FPTR(self->st->vt->write)(self->st, b, n);
}
void func_00947354(Self *self, u16 v)
{
    u16 t = swap16_00319a14(v);
    wr(self, &t, 2);
}
