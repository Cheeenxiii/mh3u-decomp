/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 memcpy_0010ad38();

u32 MtGeomRayY_vf66(u8 *arg0, s32 arg1, u32 arg2) {
    if ((*(s32 *)(arg0 + 0x24) == 0) || (arg1 == 0)) {
        return -1U;
    }
    if (arg2 > *(u32 *)(arg0 + 0x28)) {
        return -1U;
    }
    if (arg2 == 0) {
        return 0;
    }
    *(u32 *)(arg0 + 0x2C) = arg2;
    memcpy_0010ad38();
    return *(u32 *)(arg0 + 0x2C);
}
