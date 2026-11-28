/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010d8b4();
extern s32 data_00b52fc8;
extern s32 data_00b52ff8;
extern void **data_00ca8780;

u8 *cBVHCollision_vf38(u8 *arg0) {
    u8 *p;
    s32 *q;

    p = arg0;
    q = (s32 *)(p + 0x20);
    (*(s32 **)((u8 *)(p) + 0)) = &data_00b52ff8;
    if ((*q != 0) && (func_0010d8b4() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *q);
    }
    (*(s32 **)((u8 *)(p) + 0)) = &data_00b52fc8;
    return p;
}
