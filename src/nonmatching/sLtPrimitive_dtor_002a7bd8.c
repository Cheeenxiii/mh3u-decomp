/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * cSystem_dtor(u8 *self);
extern s32 data_00b51824;

typedef s32 VFn1(void *);
s32 sLtPrimitive_dtor_002a7bd8(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    LDP(s32, arg0, 0) = &data_00b51824;
    temp_r0 = LDP(void *, arg0, 0x24);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, arg0, 0x24) = NULL;
    }
    temp_r0_2 = LDP(void *, arg0, 0x3C);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x1, VFn1)(temp_r0_2);
        LDP(void *, arg0, 0x3C) = NULL;
    }
    temp_r0_3 = LDP(void *, arg0, 0x40);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x1, VFn1)(temp_r0_3);
        LDP(void *, arg0, 0x40) = NULL;
    }
    temp_r0_4 = LDP(void *, arg0, 0x44);
    if (temp_r0_4 != NULL) {
        VCALL(temp_r0_4, 0x1, VFn1)(temp_r0_4);
        LDP(void *, arg0, 0x44) = NULL;
    }
    LD(s32, arg0, 0x14) = 2;
    return (s32) cSystem_dtor((arg0 + 0x48) - 0x48);
}
