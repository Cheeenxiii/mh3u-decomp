/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtCtrAllocator_vf0(u8 *);
void **MtDTI_allocator(s32 *);
s32 forEachReverse(u8 *, s32 *, s32, s32);
s32 func_0093914c(u16);
extern s32 MtScalableAllocator_DTI;
extern s32 data_00b5cba8;
extern s32 func_0041e0d4;

void MtScalableAllocator_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b5cba8;
    if (((*(s32 *)((u8 *)(arg0) + 0x4C)) != 0) && ((*(u8 *)((u8 *)(arg0) + 0x54)) != 0)) {
        func_0093914c((*(u16 *)((u8 *)(arg0) + 0x34)));
        (*(s32 *)((u8 *)(arg0) + 0x4C)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x440)) = -1;
    forEachReverse(arg0 + 0x74, &func_0041e0d4, 0x78, 8);
    temp_r4 = MtCtrAllocator_vf0(arg0);
    temp_r0 = MtDTI_allocator(&MtScalableAllocator_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
