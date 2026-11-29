#include "types.h"

s32 func_00a161d8(u8 *arg0) {
    s32 temp_r4;

    temp_r4 = (*(s32 *)((u8 *)(arg0) + 0x78));
    return temp_r4 - (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x5C))(arg0);
}
