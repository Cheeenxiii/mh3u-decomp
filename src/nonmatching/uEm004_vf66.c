/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMotion */
#include "game/uEm004.h"

extern u8 *DAT_006a9798;
extern s8 func_008559a4(uEm004 *self, s32 a);
extern void func_00829620(uEm004 *self, void *p, s32 n);

void uEm004_vf66(uEm004 *self, int param_1)
{
    u8 *base;
    u32 idx;
    u32 iVar4;

    base = (u8 *)self + 0x1a48;
    if (param_1 == 1) {
        if (func_008559a4(self, 1) == 1) {
            func_00829620(self, (void *)(*(u32 *)base + 0x38), 100);
            return;
        }
    } else if (param_1 == 7) {
        u32 iVar3 = *(u32 *)base;
        iVar4 = (u32)DAT_006a9798 - 1;
        *(u8 *)(iVar3 + 0x795) = *(u8 *)(iVar3 + 0x795) & 0xbf;
        ((u8 *)self)[(u32)DAT_006a9798] = 1;
        if (*(s8 *)((u8 *)self + iVar4) == -1) {
            *(u8 *)((u8 *)self + iVar4) = 0;
        }
    }
    return;
}
