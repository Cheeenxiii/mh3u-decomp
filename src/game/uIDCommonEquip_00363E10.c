#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct S S;
typedef void FnFd8(S *);
struct VT { P(void) f[0x36]; FPTR(FnFd8) fd8; };
struct S { P(struct VT) vt; char pad[0x20c]; u32 f210; char pad2[0x484]; P(void) f698; s32 f69c; };
extern void uIDCommonEquip_clearEquip(S *);
extern void uIDCommonEquip_clearAllFlags(S *);
extern void cGUIInst_playSequence(void *, s32, s32);
extern void updateState_0054937c(S *, f32);
void func_00363e10(S *self)
{
    CALL_FPTR(self->vt->fd8)(self);
    uIDCommonEquip_clearEquip(self);
    uIDCommonEquip_clearAllFlags(self);
    if (!(self->f210 & 1)) {
        s32 z = 0; if (self->f69c) {
            if (self->f698) {
                cGUIInst_playSequence(self->f698, z, 0);
                updateState_0054937c(self, 0.0f);
            }
            self->f69c = z;
        }
    }
    self->f210 &= ~1;
}
