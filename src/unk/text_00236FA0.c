#include "types.h"

void func_00236fa0(u8 *arg0, s32 arg1, s32 arg2) {
    (*(s32 *)((u8 *)(arg0) + 0xA0)) = arg1;
    (*(s32 *)((u8 *)((arg0 + 0xA0)) + 8)) = arg2;
}

void func_00236fac(u8 *arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x88));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x74))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x98)), arg1);
    }
}
