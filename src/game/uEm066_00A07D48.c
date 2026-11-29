#include "types.h"
#include "ptr.h"
typedef struct S S;
typedef void *FnF54(S *, s32);
typedef struct { P(void) f[21]; FPTR(FnF54) f54; } VT;
typedef struct J { u8 pad[0xa8]; } J;
struct S { P(VT) vt; u8 pad[0x208]; P(J) joints; P(u8) map; };
void *func_00a07d48(S *self, s32 idx)
{
    u8 j = self->map[(u8)idx];
    J *jt;
    if (j == 0xff || (jt = &self->joints[j]) == 0) return CALL_FPTR(self->vt->f54)(self, -1);
    return (u8 *)jt + 8;
}
