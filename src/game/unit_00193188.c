#include "types.h"

s32 func_00865f18(s32);

void func_00193188(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x18));
    if (temp_r0 != 0) {
        func_00865f18(temp_r0 + 0x30);
    }
}
