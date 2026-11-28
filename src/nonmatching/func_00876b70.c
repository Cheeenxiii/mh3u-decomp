/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 decRefCount();
s32 increment(s32);
s32 loadTexture_0093a484(s32 *, s32 *, s32, s32, s32);
extern s32 data_00b01978;
extern void **data_00ca8780;

void func_00876b70(s32 *arg0, s32 arg1, s32 arg2) {
    s32 sp4;

    sp4 = 0;
    loadTexture_0093a484(&sp4, &data_00b01978, arg1, arg1, arg2);
    *arg0 = sp4;
    if (sp4 != 0) {
        increment(sp4);
    }
    if ((sp4 != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, sp4);
    }
}
