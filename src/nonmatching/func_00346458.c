#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef signed char s8; typedef float f32;
typedef struct O O;
typedef void FnF11c(O *, s32, f32);
typedef void FnF108(O *, s32, s32, s32);
typedef struct { u8 p0[0x108]; FPTR(FnF108) f108; u8 p1[0x10]; FPTR(FnF11c) f11c; } Vt;
struct O { P(Vt) vt; };
typedef struct { u8 pad[0x1fc]; P(O) o; u8 p1[0x10a]; u8 f30a; s8 f30b; } S;
typedef struct { u8 pad[0x2b]; s8 f2b; } G;
void *func_008959c0(void *, s32);
s32 func_00257184(void *, void *, s32 *, u8 *, f32 *);
s32 func_002570fc(void *);
extern P(G) data_00c3b978;
extern void *data_00c40738, *data_00c3b9cc;
extern f32 data_00b078e8[];
static __inline f32 lerp(f32 a, f32 b, f32 t) { return a + t * (b - a); }
void func_00346458(S *self)
{
    s32 c;
    u8 b;
    f32 t;
    s32 i;
    void *pl = func_008959c0(data_00c40738, data_00c3b978->f2b);
    if (pl == 0) return;
    if ((u8)func_00257184(data_00c3b9cc, pl, &c, &b, &t) != 1) return;
    if (func_002570fc(data_00c3b9cc) && b) {
        CALL_FPTR(self->o->vt->f11c)(self->o, 0x34, lerp(data_00b078e8[2], data_00b078e8[3], t));
        CALL_FPTR(self->o->vt->f108)(self->o, 0x33, 1, 0);
        CALL_FPTR(self->o->vt->f108)(self->o, 0x34, 1, 0);
    } else {
        CALL_FPTR(self->o->vt->f108)(self->o, 0x33, 0, 0);
        CALL_FPTR(self->o->vt->f108)(self->o, 0x34, 0, 0);
    }
    if (self->f30a == 0 && self->f30b == 0) {
        for (i = 0; i <= 10; i++) CALL_FPTR(self->o->vt->f108)(self->o, i, 0, 0);
        for (i = 0xf; i <= 0x32; i++) CALL_FPTR(self->o->vt->f108)(self->o, i, 0, 0);
    }
}
