/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFnE(void **, u8 *);
s32 dispatchMessage_00a43cd0(u8 *self, u8 *arg1) {
    u32 temp_r0;
    void **temp_r4;

    temp_r4 = (void **) (self - 0x24);
    if (arg1 != NULL) {
        temp_r0 = (LD(s32, arg1, 0x24) - 0x500) - 1;
        switch (temp_r0) {
        default:

            return 0;
        case 0:
            return VCALL(temp_r4, 0xE, VFnE)(temp_r4, arg1);
        case 1:
            return VCALL(temp_r4, 0xF, VFnE)(temp_r4, arg1);
        case 2:
            return VCALL(temp_r4, 0x10, VFnE)(temp_r4, arg1);
        case 3:
            return VCALL(temp_r4, 0x11, VFnE)(temp_r4, arg1);
        case 4:
            return VCALL(temp_r4, 0x12, VFnE)(temp_r4, arg1);
        case 5:
            return VCALL(temp_r4, 0x13, VFnE)(temp_r4, arg1);
        }
    } else {
        return 0;
    }
}
