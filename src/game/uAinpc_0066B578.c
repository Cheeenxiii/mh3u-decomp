#include "types.h"

s32 func_00659070();
s32 func_00666768(void *);

s32 func_0066b578(u8 *arg0) {
    u8 *temp_r0;
    s16 temp_r1;
    s16 temp_r2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r2 = (*(s16 *)((u8 *)(temp_r0) + 0x46A));
    temp_r1 = (*(s16 *)((u8 *)(temp_r0) + 0x468));
    if (temp_r1 < temp_r2) {
        if (temp_r1 < (s32) (*(s16 *)((u8 *)(temp_r0) + 0x524))) {
            return 0;
        }
    }
    return 1;
}

void func_0066b5ac(void *arg0) {
    u8 temp_r2;
    void *temp_r0;
    void *temp_r1;

    if ((func_00659070() != 0) && (func_00666768(arg0) != 0) && (temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C)), temp_r1 = (*(void **)((u8 *)(temp_r0) + 0x10)), (temp_r1 != NULL))) {
        temp_r2 = (*(u8 *)((u8 *)(temp_r0) + 0x47D));
        if ((temp_r2 != 0) && (temp_r2 != 4)) {
            return;
        }
        if ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r1) + 0xD5C))) + 0x47D)) == 0) {
            (*(u8 *)((u8 *)(temp_r0) + 0x47D)) = 1U;
        }
    }
}
