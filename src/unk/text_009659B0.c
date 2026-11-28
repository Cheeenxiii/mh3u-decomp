#include "types.h"

void func_009659b0(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)((arg0 + (arg1 * 4))) + 0x9060));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, arg2);
    }
}
