#include "types.h"
#include "ptr.h"

typedef struct C { u16 f0; u16 f2; u8 f4; u8 f5; u16 f6; u8 p[0x104]; u8 f10c; u8 f10d; } C;
typedef struct S { u8 pad[0x1e8]; P(C) card; u8 p0[0x54]; s32 mode; u8 p2[8]; u16 idx[8]; } S;

s32 uIDLobbyGuildCardEdit_isEditValueChanged(S *self, u32 i)
{
    if (i < 8) {
        u32 v = self->idx[i];
        C *c;
        u32 cur = 0xffff;
        if (v != 0xffff && (c = self->card) != 0) {
            switch (self->mode) {
            case 0: cur = c->f2; break;
            case 1: cur = c->f4; break;
            case 2: cur = c->f6; break;
            case 4: cur = c->f10d; break;
            case 5: cur = c->f10c; break;
            }
            if (v == cur) return 1;
        }
    }
    return 0;
}

s32 uIDLobbyGuildCardEdit_isSlotRegistered(s32 arg0, u32 arg1) {
    if ((arg1 < 8U) && (((LD(u16, arg0 + (arg1 * 2), 0x24C) - 0xFF00) - 0xFF) != 0)) {
        return 1;
    }
    return 0;
}
