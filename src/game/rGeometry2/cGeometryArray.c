#include "types.h"
#include "ptr.h"

s32 rGeometry2_cGeometryArray_getGeometry(u8 *arg0, u32 arg1) { u32 vv1;
    vv1 = LD(u32, arg0, 0x10); if (arg1 >= (u32) vv1) { } else {
        return *(s32 *)(LD(s32, arg0, 0x1C) + (arg1 * 4));
    }
    return 0;
}
