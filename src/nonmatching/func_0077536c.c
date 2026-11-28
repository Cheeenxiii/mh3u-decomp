/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isKeyInput */
#include "types.h"

extern s32 DAT_00775560;
s32 func_006340c8();

s32 func_0077536c(s32 arg0) {
    s32 var_r0;
    s32 var_r4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 *temp_r5;

    temp_r5 = (u8 *)(arg0 + 0x1800);
    var_r4 = 0;
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x248))) + 3)) != 0x19) {
        temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x248))) + 0xA55));
        if (func_006340c8(DAT_00775560, 0) != 0) {
            switch (temp_r0) {
            case 0x3:
            case 0x4:
                goto block_125;
            case 0x5:
            case 0x33:
                goto block_125;
            case 0x34:
            case 0x35:
                goto block_125;
            case 0x47:
            case 0x48:
                goto block_126;
            case 0x49:
            case 0x4A:
                goto block_126;
            case 0x4B:
            case 0x51:
                goto block_126;
            case 0x52:
            case 0x53:
                goto block_126;
            case 0x54:
            case 0x55:
                goto block_126;
            }
        } else {
            switch (temp_r0) {
            case 0x3:
            case 0x4:
                goto block_125;
            case 0x5:
            case 0x33:
                goto block_125;
            case 0x34:
            case 0x35:
                goto block_125;
            case 0x47:
            case 0x48:
                goto block_126;
            case 0x49:
            case 0x4A:
                goto block_126;
            case 0x4B:
            case 0x51:
                goto block_126;
            case 0x52:
            case 0x53:
                goto block_126;
            case 0x54:
            case 0x55:
                goto block_126;
            }
        }
    } else {
        temp_r0_2 = (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x248))) + 0xA55));
        if (func_006340c8(DAT_00775560, 0) != 0) {
            switch (temp_r0_2) {
            case 0x29:
            case 0x2A:
                goto block_125;
            case 0x2B:
            case 0x2C:
                goto block_125;
            case 0x2D:
            case 0x2E:
            case 0x2F:
                goto block_125;
            case 0x3D:
            case 0x3E:
                goto block_126;
            case 0x3F:
            case 0x40:
                goto block_126;
            case 0x41:
            case 0x46:
                goto block_126;
            }
        } else {
            switch (temp_r0_2) {
            case 0x2A:
            case 0x2B:
            case 0x29:
block_125:
                var_r4 = 1;
                break;
            case 0x2C:
            case 0x2D:
                goto block_125;
            case 0x2E:
            case 0x2F:
                goto block_125;
            case 0x3D:
            case 0x3E:
block_126:
                var_r4 = 2;
                break;
            case 0x3F:
            case 0x40:
                goto block_126;
            case 0x41:
            case 0x46:
                goto block_126;
            }
        }
    }
    if (((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x248))) + 0xDF)) != 0xD) && (var_r4 == 1)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
