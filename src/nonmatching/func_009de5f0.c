/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0086e80c(u8 *, s32, s32);
extern s32 data_00c9e060;

void func_009de5f0(u8 *arg0, u8 *arg1, s8 arg2) {
    u8 *temp_r6;

    temp_r6 = (*(void **)((u8 *)(arg1) + 0xD5C));
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 3)) = 0xB;
    func_0086e80c(arg0, 1, 4);
    (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 8)) = (u8) (*(u8 *)((u8 *)(temp_r6) + 0x54));
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 2)) = arg2;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0xA0)) = (s32) *(&data_00c9e060 + (arg2 * 4));
    (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x10)) = arg1;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 9)) = 2;
}
