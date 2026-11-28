#include "types.h"

s32 func_00196600(u8 *);
void **func_0019a888(u8 *, s32, s32);

void func_00198ffc(u8 *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) != 0) {
        temp_r0 = func_0019a888(arg0, arg1, 0);
        if (temp_r0 != NULL) {
            (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x28))(temp_r0, arg2);
            func_00196600(arg0);
        }
    }
}
