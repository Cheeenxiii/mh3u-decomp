/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFnF(u8 *, void **, u8 *);
s32 func_00a43dc0(u8 *self, u8 *arg1) {
    void **temp_r4;

    temp_r4 = (void **) (self - 0x24);
    if ((arg1 == NULL) || (((LD(s32, arg1, 0x24) - 0x200) - 1) != 0)) {
        return 0;
    }
    return VCALL(temp_r4, 0xF, VFnF)(arg1, temp_r4, arg1);
}
