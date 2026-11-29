/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 decRefCount(u8 *arg0, s32);
extern s32 data_00b6f3d8;
extern P(void *) data_00ca8780;

typedef s32 VFnB(void **, u8 *);
s32 func_003e2964(u8 *arg0) {
    u8 *temp_r0;

    LDP(s32, arg0, 0) = &data_00b6f3d8;
    temp_r0 = LDP(u8, arg0, 0xC);
    if ((temp_r0 != NULL) && (decRefCount(temp_r0, data_00b6f3d8) == 0)) {
        VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, LDP(u8, arg0, 0xC));
    }
    return (s32) ((arg0 + 0xC) - 0xC);
}
