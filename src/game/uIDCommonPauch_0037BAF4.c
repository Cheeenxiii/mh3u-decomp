#include "types.h"
#include "ptr.h"

s32 resetState(u8 *, s32);

void func_0037baf4(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x480);
    if (temp_r0 != NULL) {
        temp_r2 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r2 != 2) && (temp_r2 != 1)) {
            LDP(void, arg0, 0x480) = NULL;
            return;
        }
        resetState(temp_r0, 0);
    }
}
