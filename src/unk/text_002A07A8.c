// armcc build 791, flag set 5, unit nonmatching/func_002a07a8.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002a0028(u8 *);
s32 func_002a1760(u8 *);
s32 updateState_002a17f4(u8 *);

s32 func_002a07a8(u8 *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s8 temp_r0_2;
    u8 *temp_r5;

    temp_r5 = arg0 + 0x18;
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) == 0xC) {
        func_002a0028(arg0);
    }
    temp_r0 = updateState_002a17f4(arg0);
    if (temp_r0 != 0) {
        temp_r0_2 = (*(s8 *)((u8 *)(temp_r5) + 0x24D));
        switch (temp_r0_2) {
        case 0:
            var_r0 = 0x100000;
block_10:
            (*(s32 *)((u8 *)(arg0) + 0x28)) = (s32) (var_r0 | (*(s32 *)((u8 *)(arg0) + 0x28)));
            break;
        case 1:
            var_r0 = 0x200000;
            goto block_10;
        case 2:
            var_r0 = 0x400000;
            goto block_10;
        }
        func_002a1760(arg0);
    }
    return temp_r0;
}
