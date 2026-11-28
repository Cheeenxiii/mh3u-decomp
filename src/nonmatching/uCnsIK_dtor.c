/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEachReverse(s32, s32 *, s32, s32);
s32 func_0097e030(s32);
s32 sCollision_TriangleInfo_dtor_0016a4e8(s32);
extern s32 data_00b4ff18;
extern s32 data_00b64184;
extern s32 data_00d8bc30;
extern s32 func_00681664;

void uCnsIK_dtor(u8 *arg0) {
    s32 **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b64184;
    if ((*(s32 *)((u8 *)(arg0) + 0xB8)) != 0) {
        func_0097e030((*(s32 *)((u8 *)(arg0) + 0xB8)));
        (*(s32 *)((u8 *)(arg0) + 0xB8)) = 0;
    }
    temp_r0 = arg0 + 0xB90;
    forEachReverse((s32)(temp_r0 - 0xA10), &func_00681664, 0x248, 4);
    temp_r0_2 = (s32 **)(sCollision_TriangleInfo_dtor_0016a4e8((s32)((temp_r0 - 0xB90) + 0xD0)) - 0xD0);
    *temp_r0_2 = &data_00b4ff18;
    temp_r0_3 = MtDTI_allocator(&data_00d8bc30);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r0_2);
}
