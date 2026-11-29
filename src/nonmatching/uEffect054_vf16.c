/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect054.h"

void uEffect054_vf16(uEffect054 *self)
{
    u32 uVar1;
    s32 *piVar2;
    s32 iVar3;
    s32 iVar4;
    u32 *p;

    uVar1 = *(u32 *)((u8 *)self + 4);
    if (((uVar1 & 0x2000) == 0) && ((uVar1 & 7) == 2 || (uVar1 & 7) == 1)) {
        *(u32 *)((u8 *)self + 4) = (uVar1 & 0xfffffff8) | 3;
    }
    iVar3 = 0;
    if (**(s32 **)((u8 *)self + 0x164) > 0) {
        do {
            iVar4 = iVar3 * 4 + 4;
            piVar2 = *(s32 **)(*(s32 *)((u8 *)self + 0x164) + iVar4);
            if (piVar2 != 0) {
                uVar1 = piVar2[1] & 7;
                if (uVar1 == 2 || uVar1 == 1) {
                    if (uVar1 == 2 || uVar1 == 1) {
                        ((void (*)(void))(*(u32 *)piVar2 + 0x40))();
                        *(u32 *)(*(s32 *)((u8 *)self + 0x164) + iVar4) = 0;
                    }
                } else {
                    *(u32 *)(*(s32 *)((u8 *)self + 0x164) + iVar4) = 0;
                }
            }
            iVar3 = iVar3 + 1;
        } while (iVar3 < **(s32 **)((u8 *)self + 0x164));
    }
}
