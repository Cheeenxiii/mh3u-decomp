/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b752f0;

typedef s32 VFn10(u8 *);
u8 *uStage_MaterialPatAnm_dtor_0086f964(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x38);
    LDP(s32, arg0, 0) = &data_00b752f0;
    if (temp_r0 != NULL) {
        temp_r1 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            LDP(void, arg0, 0x38) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            VCALL(temp_r0, 0x10, VFn10)(temp_r0);
            LDP(void, arg0, 0x38) = NULL;
        }
    }
    return arg0;
}
