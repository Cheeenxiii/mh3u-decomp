#include "types.h"

void func_003237e8(u8 *self, s32 arg1, u8 *arg2, u8 *arg3) {
    void **temp_r0;

    (*(s32 *)((u8 *)(arg2) + 0x14)) = (s32) (*(s32 *)((u8 *)(arg3) + 8));
    (*(s32 *)((u8 *)(arg2) + 0x10)) = (s32) (*(s32 *)((u8 *)(arg3) + 0x18));
    temp_r0 = (*(void ***)((u8 *)(arg2) + 4));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **, s32, u8 *))((u8 *)(*temp_r0) + 0x1C))(temp_r0, arg1, arg2);
    }
}
