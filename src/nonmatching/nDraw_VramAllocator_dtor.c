/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtCtrPhysicalAllocator_vf0(u8 *);
void **MtDTI_allocator(s32 *);
s32 func_0093914c(u16);
extern s32 data_00b72bc0;
extern s32 data_00d8a3b8;

void nDraw_VramAllocator_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b72bc0;
    if ((*(s32 *)((u8 *)(arg0) + 0x4C)) != 0) {
        func_0093914c((*(u16 *)((u8 *)(arg0) + 0x34)));
        (*(s32 *)((u8 *)(arg0) + 0x4C)) = 0;
    }
    temp_r4 = MtCtrPhysicalAllocator_vf0(arg0);
    temp_r0 = MtDTI_allocator(&data_00d8a3b8);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
