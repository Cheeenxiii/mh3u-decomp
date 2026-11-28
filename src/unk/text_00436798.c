#include "types.h"

s32 func_0013fbd4(s32, s32);

void func_00436798(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    u8 *temp_r2;

    temp_r2 = (*(void **)((u8 *)(arg0) + 0x4F0));
    temp_r0 = (*(s32 *)((u8 *)(temp_r2) + 0));
    temp_r4 = (*(s32 *)((u8 *)(temp_r2) + 4));
    if ((temp_r0 != 0) && (temp_r4 != 0)) {
        switch (arg1) {
        case 2:
            func_0013fbd4(temp_r0, 0);
            func_0013fbd4(temp_r4, 1);
            return;
        case 0:
            func_0013fbd4(temp_r0, 0);
            func_0013fbd4(temp_r4, 0);
            return;
        case 1:
            func_0013fbd4(temp_r0, 1);
            func_0013fbd4(temp_r4, 0);
            return;
        }
    }
}
