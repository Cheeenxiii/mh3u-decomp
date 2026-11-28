#include "types.h"

void func_0037b700(u8 *arg0) {
    (*(s16 *)((u8 *)(arg0) + 0x464)) = 0xFF;
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xD4))(arg0);
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
}
