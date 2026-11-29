#include "types.h"
extern u8 data_00b5cbf0[];

s32 cBVHCollision_vf38(u8 *);
s32 func_009398c0();
void func_0097e030(s32 arg0);

void cBVHCollision_reset(u8 *arg0) {
    u8 *p = arg0;
    *(s32 *)p = (s32)data_00b5cbf0;
    {
        s32 t = *(s32 *)(p + 0x6C);
        if (t != 0) {
            func_0097e030(t);
            *(s32 *)(p + 0x6C) = 0;
        }
    }
    cBVHCollision_vf38(p);
    func_009398c0();
}
