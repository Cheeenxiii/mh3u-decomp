#include "types.h"
#include "ptr.h"

s32 func_00974d04(s32, s32);

typedef s32 VFn36(void *);
void releaseAll_0052db9c(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    void **temp_r0;
    void **temp_r0_3;

    if (LD(s32, arg0, 0x98) != 0) {
        func_00974d04(LD(s32, arg0, 0x98), arg1);
    }
    temp_r0 = LDP(void *, arg0, 0x9C);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    temp_r0_2 = LD(s32, arg0, 0xA0);
    if (temp_r0_2 != 0) {
        func_00974d04(temp_r0_2, arg1);
    }
    temp_r0_3 = LDP(void *, arg0, 0x58);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x36, VFn36)(temp_r0_3);
    }
}
