/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: updateCounter */

extern u16 FUN_0059b0f0(u32 param_1, u8 param_2, u8 param_3);
extern void FUN_002d44c8(void *param_1, s32 param_2);

s32 func_0059f3b0(u32 param_1, u32 param_2, char *param_3, u32 param_4, u16 *param_5)
{
    s32 mode;
    s32 id;
    u32 flags;
    u16 result;
    u32 auStack_18[2];

    mode = 0;
    id = 0;
    flags = (*param_5 & 0xf) | param_4;

    switch (param_2) {
    case 0:
        mode = 2;
        break;
    case 1:
        mode = 2;
        id = 0x15;
        break;
    case 2:
        mode = 2;
        id = 0xf;
        break;
    case 3:
        mode = 3;
        break;
    case 4:
        mode = 2;
        id = 0x18;
        break;
    case 5:
        mode = 2;
        id = 0x16;
        break;
    case 6:
        mode = 2;
        id = 0x12;
        break;
    case 7:
        mode = 2;
        id = 0x17;
        break;
    case 8:
        mode = 2;
        id = 0x1b;
        break;
    case 9:
        mode = 1;
        id = 0xe;
        break;
    }

    result = FUN_0059b0f0(param_1, mode, id);

    if ((flags & 0x10) != 0) {
        FUN_002d44c8(auStack_18, 6);
        if ((s32)(result >> 8) <= (s8)(*param_3 + 1)) {
            return 0;
        }
        *param_3 += 1;
    }

    return 1;
}
