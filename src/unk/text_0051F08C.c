#include "types.h"

typedef struct { u8 pad[0xc]; s32 fc; } I;
typedef struct { u8 pad[0x14]; I *f14; I *f18; } S;
extern void uIDCockpitItem_setId(I *, s32, s32);
extern s32 cMenuPage_vftable;

void func_0051f08c(S *self, s32 k)
{
    if (k == 4) {
        if (self->f14) {
            if (self->f14->fc == 2) uIDCockpitItem_setId(self->f14, 0, 0);
            uIDCockpitItem_setId(self->f14, 2, 0);
        }
    } else if (k == 8) {
        if (self->f18) {
            if (self->f18->fc == 2) uIDCockpitItem_setId(self->f18, 0, 0);
            uIDCockpitItem_setId(self->f18, 2, 0);
        }
    }
}

void func_0051f11c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &cMenuPage_vftable;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x38)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x3C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x34)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x2C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
}
