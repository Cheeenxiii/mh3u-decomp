#include "types.h"
#include "ptr.h"

s32 func_004e5dac();

typedef s32 VFn1(void *);
void sCec_release(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    if (LD(u8, arg0, 0x2C) == 0) {
        return;
    }
    temp_r0 = LDP(void *, arg0, 0x14);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, arg0, 0x14) = NULL;
    }
    if (LD(u8, arg0, 0x2D) != 0) {
        func_004e5dac();
        LD(u8, arg0, 0x2D) = 0U;
    }
    temp_r0_2 = LDP(void *, arg0, 0x20);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x1, VFn1)(temp_r0_2);
        LDP(void *, arg0, 0x20) = NULL;
    }
    LD(u8, arg0, 0x2C) = 0U;
}
