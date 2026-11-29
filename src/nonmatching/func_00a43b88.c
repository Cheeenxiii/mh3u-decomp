/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn1D(void **, u8 *);
s32 func_00a43b88(u8 *self, u8 *arg1) {
    u32 temp_r0;
    void **temp_r4;

    temp_r4 = (void **) (self - 0x24);
    if (arg1 != NULL) {
        temp_r0 = (LD(s32, arg1, 0x24) - 0x300) - 1;
        switch (temp_r0) {
        default:

            return 0;
        case 0:
            return VCALL(temp_r4, 0x1D, VFn1D)(temp_r4, arg1);
        case 1:
            return VCALL(temp_r4, 0x1E, VFn1D)(temp_r4, arg1);
        case 2:
            return VCALL(temp_r4, 0x1F, VFn1D)(temp_r4, arg1);
        case 3:
            return VCALL(temp_r4, 0x20, VFn1D)(temp_r4, arg1);
        case 4:
            return VCALL(temp_r4, 0x21, VFn1D)(temp_r4, arg1);
        case 5:
            return VCALL(temp_r4, 0x22, VFn1D)(temp_r4, arg1);
        case 6:
            return VCALL(temp_r4, 0x23, VFn1D)(temp_r4, arg1);
        case 7:
            return VCALL(temp_r4, 0x24, VFn1D)(temp_r4, arg1);
        }
    } else {
        return 0;
    }
}
