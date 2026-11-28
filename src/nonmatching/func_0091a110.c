/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isEnableTest */
#include "types.h"
#include "game/uPlayerTest.h"

extern s32 func_00a39820(void *self, s32 a);
extern u8 func_008f312c(void *self);

extern u16 DAT_0091a274[];
extern u16 DAT_0091a278[];
extern u16 DAT_0091a27c;

u8 func_0091a110(uPlayerTest *self, u32 param_2)
{
    s32 iVar3;
    u16 *puVar4;
    u16 *puVar5;
    u16 uVar1;
    u8 mode;

    iVar3 = func_00a39820(self, 1);

    if (param_2 == 0x48) {
        goto check_0a;
    }
    if ((s32)param_2 < 0x48) {
        if (param_2 == 0x24) {
            goto call_8f312c;
        }
        if ((s32)param_2 < 0x25) {
            if (param_2 == 0x11) {
                mode = *(u8 *)(*(u32 *)((u8 *)self + 0xd5c) + 2);
                switch (mode) {
                case 0:
                case 2:
                case 7:
                case 8:
                case 10:
                case 11:
                    return 1;
                default:
                    return 0;
                }
            }
            if (param_2 == 0x23) {
                goto call_8f312c;
            }
        } else {
            if (param_2 == 0x25) {
                goto call_8f312c;
            }
            if (param_2 == 0x47) {
                goto check_0a;
            }
        }
    } else {
        if (param_2 - 0x49 < 5) {
            goto check_0a;
        }
    }

    if (iVar3 == 0) {
        puVar4 = DAT_0091a274;
    } else {
        puVar4 = DAT_0091a278;
    }
    uVar1 = *puVar4;
    while (uVar1 != DAT_0091a27c) {
        puVar5 = puVar4;
        if (iVar3 == 0) {
            if (*(u8 *)(*(u32 *)((u8 *)self + 0xd5c) + 2) != 9) {
                goto next;
            }
            puVar5 = puVar4 + 1;
            if (*puVar4 != 0x39) {
                goto next;
            }
        } else {
            if (*(u8 *)(*(u32 *)((u8 *)self + 0xd5c) + 2) != 10) {
                goto next;
            }
            puVar5 = puVar4 + 1;
            if (*puVar4 != 0x72) {
                goto next;
            }
        }
        puVar4 = puVar5;
        uVar1 = *puVar5;
        continue;
    next:
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        if (uVar1 == param_2) {
            return 0;
        }
        puVar4 = puVar5;
        uVar1 = *puVar5;
    }
    return 1;

check_0a:
    if (*(u8 *)(*(u32 *)((u8 *)self + 0xd5c) + 2) != 10) {
        return 0;
    }
    return 1;

call_8f312c:
    return func_008f312c(self);
}
