#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
typedef struct { s32 x, y, z, w; } V4;
typedef struct { s32 a, b, c; } R3;
typedef struct O O;
typedef void FnF140(R3 *, O *, s32, s32);
typedef f32 FnF120(O *, s32);
typedef void FnF118(V4 *, O *, s32);
typedef void FnF108(O *, s32, s32, s32);
typedef struct {
    u8 p0[0x108]; FPTR(FnF108) f108;
    u8 p1[0xc]; FPTR(FnF118) f118;
    u8 p2[4]; FPTR(FnF120) f120;
    u8 p3[0x1c]; FPTR(FnF140) f140;
} Vt;
struct O { P(Vt) vt; };
typedef struct { u8 pad[0x1f8]; P(O) o; u8 p1[0x18]; s32 f214; s32 f218; u8 p2[4]; V4 f220[4]; u8 p3[0xd0]; u8 f330[4]; } S;
void *func_002f6560(O *, s32);
void func_003e66dc(void *, void *);
static V4 *at(S *self, s32 i) { return &self->f220[i]; }
#define GET(off, id) { V4 *o = at(self, off); CALL_FPTR(self->o->vt->f118)(&t, self->o, id); o->x = t.x; o->y = t.y; o->z = t.z; o->w = t.w; }
void func_00344650(S *self)
{
    V4 t; R3 r;
    CALL_FPTR(self->o->vt->f108)(self->o, 0x10, 1, 0);
    CALL_FPTR(self->o->vt->f108)(self->o, 0x11, 1, 0);
    CALL_FPTR(self->o->vt->f108)(self->o, 0x12, 1, 0);
    CALL_FPTR(self->o->vt->f108)(self->o, 0x13, 1, 0);
    self->f214 = (s32)CALL_FPTR(self->o->vt->f120)(self->o, 0x11);
    CALL_FPTR(self->o->vt->f140)(&r, self->o, 0x11, 0); self->f218 = r.a;
    GET(0, 0x10)
    GET(1, 0x11)
    GET(2, 0x12)
    GET(3, 0x13)
    func_003e66dc(self->f330, func_002f6560(self->o, 0x10));
    func_003e66dc(self->f330, func_002f6560(self->o, 0x11));
    func_003e66dc(self->f330, func_002f6560(self->o, 0x12));
    func_003e66dc(self->f330, func_002f6560(self->o, 0x13));
    func_003e66dc(self->f330, func_002f6560(self->o, 0x14));
    func_003e66dc(self->f330, func_002f6560(self->o, 0x15));
}
