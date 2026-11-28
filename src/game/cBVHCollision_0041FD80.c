#include "types.h"

s32 cBVHCollision_vf38(u8 *);
s32 func_009398c0();
void func_0097e030(s32 arg0);

void cBVHCollision_reset(u8 *arg0, s32 arg1) {
    u8 *p;
    p = arg0;
    *(s32 *)p = arg1;
    if (*(s32 *)(p + 0x6C) != 0) {
        func_0097e030(*(s32 *)(p + 0x6C));
        *(s32 *)(p + 0x6C) = 0;
    }
    cBVHCollision_vf38(p);
    func_009398c0();
}
