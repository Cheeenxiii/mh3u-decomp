#include "types.h"
#include "ptr.h"

s32 decRefCount();
extern s32 data_00b52fc8;
extern s32 data_00b52ff8;
extern P(void *) data_00ca8780;

typedef s32 VFnB(void **, s32);
u8 *cBVHCollision_vf38(u8 *arg0) {
    u8 *p;
    s32 *q;

    p = arg0;
    LDP(s32, p, 0) = &data_00b52ff8; q = (s32 *)(p + 0x20);
    if ((*q != 0) && (decRefCount() == 0)) {
        VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, *q);
    }
    LDP(s32, p, 0) = &data_00b52fc8;
    return p;
}
