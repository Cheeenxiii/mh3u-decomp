/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00671590(u8 *, s32, s32);

void func_006694f0(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u8 *)((u8 *)(temp_r1) + 0x530)) != 0xF) || ((*(u8 *)((u8 *)(temp_r1) + 0x324)) == 0)) {
        if ((*(u8 *)((u8 *)(temp_r1) + 0x14)) != 2) {
            func_00671590(arg0, 4, 0xB);
            return;
        }
        func_00671590(arg0, 4, 0x16);
    }
}
