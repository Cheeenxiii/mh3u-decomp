/* Not matching yet: equivalent code, a few instructions differ. */
/* name: draw */
#include "types.h"

extern s32 func_00a396d8(void *);
extern s32 func_002d2078(void *);
extern s32 func_008b12f4(void *, s32);
extern void func_008890f0(void *, void *, s32, s32, u32, void *, void *, s32);
extern u8 *DAT_002d0ba4;

void uPlayer_draw(void *self, void *param_2)
{
    u32 bVar1;
    s32 iVar3;
    s32 uVar4;
    s32 local_40;
    s32 local_3c;
    s32 uStack_38;
    u16 local_34;
    u16 local_32;
    s32 local_30;
    s32 local_2c;
    u8 local_28;
    u8 local_27;
    u16 local_26;
    u16 local_24;
    s32 auStack_20[2];

    if (func_00a396d8(self) && (iVar3 = *(s32 *)((u8 *)self + 0xd5c)) != 0) {
        local_40 = 0;
        local_3c = 0;
        uStack_38 = 0;
        local_28 = 0;
        local_34 = 0xffff;
        local_27 = 0;
        local_32 = 0;
        local_30 = 0;
        local_2c = 0;
        local_26 = 0xffff;
        local_24 = 0;
        bVar1 = *(u8 *)(iVar3 + 0x3c);
        if (func_002d2078(param_2) == 0) {
            local_2c = 1;
            uVar4 = 0x11;
        } else {
            local_2c = 2;
            uVar4 = 0x43;
        }
        iVar3 = func_008b12f4(self, 2);
        func_008890f0(auStack_20, *(void **)DAT_002d0ba4, iVar3, uVar4, bVar1, param_2, &local_40, 0);
    }
}
