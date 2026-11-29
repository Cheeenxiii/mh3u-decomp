#include "types.h"
#include "ptr.h"

extern P(u8) data_00c179c0;

void func_005f73e8(u8 *arg0) {
    u8 *p;
    s32 v;

    *(s8 *)(arg0 + 0x3D) = 0;
    p = data_00c179c0;
    v = *(s32 *)(p + 0x18);
    *(s32 *)(p + 0x18) = v | 8;
}
