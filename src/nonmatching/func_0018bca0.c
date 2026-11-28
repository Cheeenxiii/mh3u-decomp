/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0018bca0(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, f32 arg4) {
    s16 t3;

    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0);
    t3 = arg3;
    (*(s8 *)((u8 *)(arg0) + 0x48)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x49)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x2C)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = arg2;
    (*(f32 *)((u8 *)(arg0) + 0x14)) = arg4;
    (*(s16 *)((u8 *)(arg0) + 0x30)) = t3;
    (*(s8 *)((u8 *)(arg0) + 0x32)) = 1;
}
