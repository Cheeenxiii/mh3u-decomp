#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[0xc]; s32 fc; } I;
typedef struct { u8 pad[0x14]; P(I) f14; P(I) f18; } S;
extern void cGUIInst_playSequence(I *, s32, s32);
extern s32 cMenuPage_vftable;

void func_0051f08c(S *self, s32 k)
{
    if (k == 4) {
        if (self->f14) {
            if (self->f14->fc == 2) cGUIInst_playSequence(self->f14, 0, 0);
            cGUIInst_playSequence(self->f14, 2, 0);
        }
    } else if (k == 8) {
        if (self->f18) {
            if (self->f18->fc == 2) cGUIInst_playSequence(self->f18, 0, 0);
            cGUIInst_playSequence(self->f18, 2, 0);
        }
    }
}

void func_0051f11c(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &cMenuPage_vftable;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 0;
    LD(s32, arg0, 0x14) = 0;
    LD(s32, arg0, 0x18) = 0;
    LD(s32, arg0, 0x1C) = 0;
    LD(s32, arg0, 0x20) = 0;
    LD(s32, arg0, 0x38) = 0;
    LD(s32, arg0, 0x3C) = 0;
    LD(s32, arg0, 0x34) = 0;
    LD(s32, arg0, 0x24) = 0;
    LD(s32, arg0, 0x2C) = 0;
    LD(s32, arg0, 0x28) = 0;
    LD(s32, arg0, 0x30) = 0;
}
