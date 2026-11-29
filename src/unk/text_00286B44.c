#include "ptr.h"
typedef unsigned char u8; typedef int s32;
typedef struct Obj Obj;
typedef void FnF1c(Obj *, s32, s32);
typedef s32 FnF18(Obj *);
typedef struct { P(void) p[6]; FPTR(FnF18) f18; FPTR(FnF1c) f1c; } Vt;
struct Obj { P(Vt) vt; u8 pad[0x74]; P(Obj) f78; };
extern void func_0022d080(Obj *self);
extern __weak void release_0022d104(Obj *self);
void func_00286b44(Obj *self, s32 a, s32 b)
{
    func_0022d080(self);
    if (self->f78 && CALL_FPTR(self->vt->f18)(self) == 0) CALL_FPTR(self->f78->vt->f1c)(self->f78, a, b);
    release_0022d104(self);
}
