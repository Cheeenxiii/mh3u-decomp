#include "types.h"

void **MtDTI_allocator(s32 *);
s32 MtCtrAllocator_vf0();
extern s32 MtCtrPhysicalAllocator_vftable;
extern s32 MtCtrStaticHeapAllocator_DTI;

void func_004809bc(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0x4C)) = arg1;
    (*(s32 **)((u8 *)(arg0) + 0)) = &MtCtrPhysicalAllocator_vftable;
    temp_r4 = MtCtrAllocator_vf0();
    temp_r0 = MtDTI_allocator(&MtCtrStaticHeapAllocator_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
