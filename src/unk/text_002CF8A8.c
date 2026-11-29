#include "types.h"
#include "ptr.h"

extern s32 data_00b52fb8;
void func_002cf8a8(u8 *self, u8 *arg1) { s32 vv3;
    vv3 = LD(s32, arg1, 8); LDP(s32, self, 0) = &data_00b52fb8; LD(s32, self, 4) = (s32) vv3;
}


void cBVHCollision_vf47(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0xC) = arg1;
}
