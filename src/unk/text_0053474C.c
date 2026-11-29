#include "types.h"
#include "ptr.h"

typedef u8 *VFnA(u8 *, s32, s32);
void func_0053474c(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_3;

    temp_r0 = LDP(void, arg0, 0x330);
    if (temp_r0 != NULL) {
        temp_r0_2 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            LDP(void, arg0, 0x330) = NULL;
        }
    }
    temp_r0_3 = LDP(void, arg0, 0x334);
    if (temp_r0_3 != NULL) {
        temp_r0_4 = LD(s32, temp_r0_3, 4) & 7;
        if ((temp_r0_4 != 2) && (temp_r0_4 != 1)) {
            LDP(void, arg0, 0x334) = NULL;
        }
    }
    if (LDP(void, arg0, 0x330) == NULL) {
        LDP(void, arg0, 0x330) = VCALL(arg0, 0xA, VFnA)(arg0, 0x12, 0);
    }
    if (LDP(void, arg0, 0x334) == NULL) {
        LDP(void, arg0, 0x334) = VCALL(arg0, 0xA, VFnA)(arg0, 0x11, 0);
    }
}
