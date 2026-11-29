#include "types.h"

typedef struct { u8 pad[0xda]; u8 fda, fdb; u8 pad2[0xf7 - 0xdc]; u8 ff7, ff8, ff9, ffa; u8 pad3[0xaf8 - 0xfb]; u8 faf8, faf9; } P;
typedef struct { u8 pad[0x1a48]; P *p; } S;
extern s32 canUseItem(S *, u8, u8);
void func_0084195c(s32 arg0, s32 arg1, s32 arg2, f32 farg0);

s32 checkStageChange(S *self)
{
    P **pp = &self->p;
    P *p = *pp;
    if ((p->faf8 & 1) && p->fdb != p->faf9 && canUseItem(self, p->fda, p->faf9)) {
        (*pp)->ff7 = 1;
        (*pp)->ff9 = 6;
        (*pp)->ffa = (*pp)->faf9;
        return 1;
    }
    return 0;
}

void func_0084e74c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    
    f32 var_s0;
    s32 var_r1;

    var_r1 = arg1;
    
    if ((farg0 >= 0.0f)) {
        var_s0 = 1.0f - ((f32)((*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 0x3D0))));
    } else {
        var_r1 = arg2;
        var_s0 = ((f32)((*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 0x3D0)))) + 1.0f;
    }
    func_0084195c((s32) arg0, var_r1, arg3, var_s0);
}
