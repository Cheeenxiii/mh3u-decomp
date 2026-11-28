/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a3e9e8(s32);
extern s32 data_00ca8950;

s32 changeState_00415914(u8 *arg0, u8 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = func_00a3e9e8(data_00ca8950);
    if ((*(u8 *)((u8 *)(arg0) + 0x120)) != 0) {
        return 5;
    }
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x11C));
    if (temp_r1 & 1) {
        return 4;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x124)) != 0) {
        return 2;
    }
    if (temp_r0 == 0) {
        (*(u8 *)((u8 *)(arg0) + 0x120)) = arg1;
        (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) (temp_r1 | 2);
        return 0;
    }
    return 3;
}
