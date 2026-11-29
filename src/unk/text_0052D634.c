#include "types.h"

void func_0052d634(u8 *arg0) {
    u8 *temp_r0;

    if ((*(void **)((u8 *)(arg0) + 0xA8)) == NULL) {
        temp_r0 = (*(u8 *(**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x1E, 0);
        (*(void **)((u8 *)(arg0) + 0xA8)) = temp_r0;
        (*(s32 *)((u8 *)(temp_r0) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 4)) & ~0x4000);
    }
}
