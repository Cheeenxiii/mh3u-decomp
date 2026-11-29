#include "game/cBVHCollision.h"
#include "types.h"

s32 cBVHCollision_releaseCollision(u8 *arg0);
s32 decRefCount();
s32 func_009398c0(u8 *);
extern s32 data_00b52f80;
extern s32 data_00b52fc8;
extern void **data_00ca8780;

/* name: releaseCollision */
void cBVHCollision_vf9(u8 *arg0) {
    s32 *p;

    (*(s32 **)arg0) = &data_00b52f80;
    cBVHCollision_releaseCollision(arg0);

    p = (s32 *)(arg0 + 0x28);
    if ((*p != 0) && (decRefCount((u8 *)*p) == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(
            data_00ca8780, *p);
    }

    (*(s32 **)arg0) = &data_00b52fc8;
    func_009398c0(arg0);
}
