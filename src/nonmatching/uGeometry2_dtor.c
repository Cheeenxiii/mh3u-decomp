/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030();
s32 func_00a02a80();
s32 rGeometry2_cGeometryArray_dtor_00154e28(u8 *);
s32 uGeometry2Base_dtor_0033b958(s32);
extern s32 data_00b4ef28;
extern s32 uGeometry2_DTI;

void uGeometry2_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4ef28;
    if (((*(s32 *)((u8 *)(arg0) + 0xA8)) != 0) && (func_00a02a80() == 0) && ((*(s32 *)((u8 *)(arg0) + 0xA8)) != 0)) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0xA8)) = 0;
    }
    temp_r4 = uGeometry2Base_dtor_0033b958((rGeometry2_cGeometryArray_dtor_00154e28(arg0 + 0x40) - 0x10) - 0x30);
    temp_r0 = MtDTI_allocator(&uGeometry2_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
