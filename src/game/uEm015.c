#include "types.h"

s32 func_0019a888(s32, s32, s32);
void *func_00a2ffd0(s32, s32);

void func_00199904(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0019a888(arg0, arg1, 0);
    if (temp_r0 != 0) {
        temp_r0_2 = func_00a2ffd0(temp_r0, 0xFD5F711B);
        if (temp_r0_2 != NULL) {
            (*(s32 *)((u8 *)(arg2) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 0));
            (*(s32 *)((u8 *)(arg2) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 4));
            (*(s32 *)((u8 *)(arg2) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 8));
            (*(s32 *)((u8 *)(arg2) + 0xC)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 0xC));
        }
    }
}
