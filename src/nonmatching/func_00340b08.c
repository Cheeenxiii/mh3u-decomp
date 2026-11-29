/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn42(void **, s32, s32);
void func_00340b08(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;

    temp_r0 = LDP(void *, arg0, 0x200);
    VCALL(temp_r0, 0x42, VFn42)(temp_r0, 0x29, 0);
    temp_r0_2 = LDP(void *, arg0, 0x200);
    VCALL(temp_r0_2, 0x42, VFn42)(temp_r0_2, 0x2A, 0);
    temp_r0_3 = LDP(void *, arg0, 0x200);
    VCALL(temp_r0_3, 0x42, VFn42)(temp_r0_3, 0x2B, 0);
    temp_r0_4 = LDP(void *, arg0, 0x200);
    VCALL(temp_r0_4, 0x42, VFn42)(temp_r0_4, 0x2C, 0);
    temp_r0_5 = LDP(void *, arg0, 0x200);
    VCALL(temp_r0_5, 0x42, VFn42)(temp_r0_5, 0x2D, 0);
}
