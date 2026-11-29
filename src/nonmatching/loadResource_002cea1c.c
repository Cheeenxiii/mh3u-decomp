/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void cBVHCollision_releaseCollision(u8 *arg0);
extern s32 data_00b02ec4;
extern P(void *) data_00ca8980;
extern s32 rLtSoundCategoryFilter_DTI;
extern s32 rLtSoundReverb_DTI;

typedef s32 VFnC(void **, s32 *, s32 *, s32);
s32 loadResource_002cea1c(u8 *arg0, s32 *arg1, s32 arg2) {
    s32 *var_r2;
    s32 *var_r2_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;

    if (LD(s32, arg0, 0x18) != 0) {
        cBVHCollision_releaseCollision(arg0);
    }
    if (arg2 != 1) {
        if (arg2 == 2) {
            temp_r1 = *arg1;
            if (temp_r1 != 0) {
                var_r2 = (s32 *) (temp_r1 + 8);
            } else {
                var_r2 = &data_00b02ec4;
            }
            temp_r0 = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rLtSoundCategoryFilter_DTI, var_r2, 1);
            LD(s32, arg0, 0x18) = temp_r0;
            if (temp_r0 != 0) {

                return 1;
            }

            return 0;
        }

        return 0;
    }
    temp_r1_2 = *arg1;
    if (temp_r1_2 != 0) {
        var_r2_2 = (s32 *) (temp_r1_2 + 8);
    } else {
        var_r2_2 = &data_00b02ec4;
    }
    temp_r0_2 = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rLtSoundReverb_DTI, var_r2_2, 1);
    LD(s32, arg0, 0x18) = temp_r0_2;
    if (temp_r0_2 == 0) {
        return 0;
    }
    return 1;
}
