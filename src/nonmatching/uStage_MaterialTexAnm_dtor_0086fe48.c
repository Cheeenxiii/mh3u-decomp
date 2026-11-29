/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);
extern s32 data_00b75324;

typedef s32 VFn10(u8 *);
u8 *uStage_MaterialTexAnm_dtor_0086fe48(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    u32 var_r4;
    u8 *temp_r0_2;
    u8 *temp_r6;

    var_r4 = 0;
    LDP(s32, arg0, 0) = &data_00b75324;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        temp_r0 = LD(s32, temp_r6, 0x1C);
        if (temp_r0 != 0) {
            func_0097e030(temp_r0);
            LD(s32, temp_r6, 0x1C) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x20U);
    temp_r0_2 = LDP(void, arg0, 0x9C);
    if (temp_r0_2 != NULL) {
        temp_r1 = LD(s32, temp_r0_2, 4) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            LDP(void, arg0, 0x9C) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            VCALL(temp_r0_2, 0x10, VFn10)(temp_r0_2);
            LDP(void, arg0, 0x9C) = NULL;
        }
    }
    return arg0;
}
