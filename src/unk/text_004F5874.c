#include "types.h"
#include "ptr.h"

extern s32 data_00b710c4;

typedef s32 VFn1(void **);
u8 *release_004f5874(u8 *arg0, u8 *arg1) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    LDP(s32, arg0, 0) = &data_00b710c4;
    temp_r0 = LDP(void *, arg0, 8);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
    }
    temp_r0_2 = LDP(void *, arg0, 4);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x1, VFn1)(temp_r0_2);
    }
    temp_r0_3 = LDP(void *, arg0, 0xC);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x1, VFn1)(temp_r0_3);
    }
    return arg0;
}
