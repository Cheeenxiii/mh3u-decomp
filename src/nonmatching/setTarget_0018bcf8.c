/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setTarget_0018bcf8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x48)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x49)) = 1;
    (*(s32 *)((u8 *)(arg0) + 0x28)) = arg2;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = arg1;
    (*(s32 *)((u8 *)((arg0 + 0x1C)) + 4)) = arg3;
    (*(f32 *)((u8 *)(arg0) + 0x24)) = arg4;
}
