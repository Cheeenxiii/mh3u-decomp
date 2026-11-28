#include "types.h"

void func_00232090(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x28));
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x18))(temp_r0, arg0 + 0x78);
    (*(s32 *)((u8 *)(arg0) + 0x44)) = 8;
}
