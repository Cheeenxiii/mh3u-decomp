#include "types.h"

s32 func_0010d8b4();
s32 func_009398c0(u8 *);
extern s32 data_00b52fc8;
extern s32 data_00b52ff8;
extern void **data_00ca8780;

void cBVHCollision_vf39(u8 *arg0) {
    s32 *p;
    s32 v;
    (*(s32 **)((u8 *)(arg0) + 0)) = (s32 *)&data_00b52ff8;
    p = (s32 *)((u8 *)(arg0) + 0x20);
    v = *p;
    if (v != 0) {
        if (func_0010d8b4() == 0) {
            (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *p);
        }
    }
    (*(s32 **)((u8 *)(arg0) + 0)) = (s32 *)&data_00b52fc8;
    func_009398c0(arg0);
}
