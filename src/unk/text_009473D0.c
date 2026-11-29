#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct St St;
typedef void FnF40(St *, void *, u32);
typedef u32 FnF28(St *);
struct St { struct { P(void) p[10]; FPTR(FnF28) f28; P(void) q[5]; FPTR(FnF40) f40; P(void) r; FPTR(FnF28) f48; } *vt; };
typedef struct { P(void) vt; P(St) s; u8 pad[0x1d]; u8 err; } Self;
extern u32 swapEndian32(u32);
static void wr(Self *self, void *p, u32 n) {
    if (self->err == 0) {
        if (CALL_FPTR(self->s->vt->f48)(self->s) < CALL_FPTR(self->s->vt->f28)(self->s) + n) { self->err = 1; return; }
    }
    CALL_FPTR(self->s->vt->f40)(self->s, p, n);
}
void writeU32_009473d0(Self *self, u32 v) {
    u32 t = swapEndian32(v);
    wr(self, &t, 4);
}
