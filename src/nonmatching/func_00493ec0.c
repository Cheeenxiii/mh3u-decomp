/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00493ae0();
s32 func_00493e90();
s32 func_00a0fa4c(void);
extern s32 data_00c3b968;

void func_00493ec0(u8 *arg0, u8 *arg1) {
    u8 temp_r2;

    if ((*(s32 *)((u8 *)(arg0) + 0x1F0)) == 0) {
        return;
    }
    temp_r2 = (*(u8 *)((u8 *)(arg1) + 0x48));
    if (temp_r2 == 1) {
        func_00493ae0();
        return;
    }
    if (temp_r2 == 2) {
        if ((func_00a0fa4c() & 0x20) == 0) {
            (*(s32 *)((u8 *)(arg1) + 0x4C)) = 0;
        } else {
            (*(s32 *)((u8 *)(arg1) + 0x4C)) = 0x20;
        }
        return;
    }
    if (temp_r2 == 3) {
        func_00493e90();
        return;
    }
}
