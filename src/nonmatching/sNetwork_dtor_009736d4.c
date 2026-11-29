/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * cSystem_dtor(u8 *self);
s32 forEachReverse();
void sNetwork_vf6(u8 *self);
extern s32 data_00b68d54;
extern s32 data_00b758b4;
extern s32 data_00ca8950;
extern s32 func_00949138;
extern s32 func_00973474;

typedef s32 VFn1(void *);
s32 sNetwork_dtor_009736d4(u8 *arg0) {
    u8 *temp_r4;
    u8 *temp_r4_2;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    LDP(s32, arg0, 0) = &data_00b68d54;
    sNetwork_vf6(arg0);
    temp_r0 = LDP(void *, arg0, 0x2C);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, arg0, 0x2C) = NULL;
    }
    data_00ca8950 = 0;
    temp_r4_2 = arg0 + 0x1B0;
    LDP(s32, arg0, 0x1B0) = &data_00b758b4;
    temp_r0_2 = LDP(void *, temp_r4_2, 4);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x1, VFn1)(temp_r0_2);
        LDP(void *, temp_r4_2, 4) = NULL;
    }
    temp_r0_3 = LDP(void *, temp_r4_2, 8);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x1, VFn1)(temp_r0_3);
        LDP(void *, temp_r4_2, 8) = NULL;
    }
    temp_r4 = temp_r4_2 - 0x1B0;
    forEachReverse(temp_r4 + 0x70, (s32) &func_00973474, 0x14, 0x10);
    forEachReverse(temp_r4 + 0x30, (s32) &func_00949138, 0x30, 1);
    return (s32) cSystem_dtor(temp_r4);
}
