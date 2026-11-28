/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGeometry2_cGeometryArray_setAddonObject(u8 *, s32);
s32 func_00154954(u8 *);
s32 func_00154aac(u8 *);
s32 rGeometry2_cGeometryArray_vf11(u8 *, s32);

void uGeometry2_vf18(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xA8));
    if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 0x68)) != 0)) {
        rGeometry2_cGeometryArray_vf11(arg0 + 0x40, (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA8))) + 0x68)));
        rGeometry2_cGeometryArray_setAddonObject(arg0 + 0x40, (*(s32 *)((u8 *)((arg0 + 0x30)) + 4)));
        func_00154954(arg0 + 0x40);
        func_00154aac(arg0 + 0x40);
    }
}
