#include "types.h"

typedef struct S { u8 pad[0xc64]; f32 fc64; f32 fc68; } S;
/* name: isSomeState */
extern void addForce(void *self, f32 v);
extern s32 isGaugeFull(void *self, f32 v);

void func_00839dfc(S *self)
{
    self->fc64 = 1.0f;
}

void func_00839e10(S *self)
{
    self->fc68 = 1.0f;
}

s32 func_00839e24(s32 arg0) {
    u8 *temp_r0;
    s32 temp_r0_2;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    if ((*(u8 *)((u8 *)(temp_r0) + 0xDF)) != 0xA) {
        return 0;
    }
    temp_r0_2 = (*(u8 *)((u8 *)(temp_r0) + 0xE0));
    if (temp_r0_2 == 0xCB) {
        return 1;
    }
    if (temp_r0_2 <= 0xCB) {
        if ((u32)(temp_r0_2 - 0xC3) > 7U) {
            return 0;
        }
        return 1;
    }
    switch (temp_r0_2) {
    case 0xCC:
    case 0xCD:
    case 0xCE:
    case 0xCF:
        return 1;
    case 0xD0:
    case 0xD1:
    case 0xD2:
    case 0xFA:
        return 1;
    default:
        return 0;
    }
}

s32 func_00839ea0(void *self, f32 a, f32 b)
{
    addForce(self, b);
    return isGaugeFull(self, a);
}
