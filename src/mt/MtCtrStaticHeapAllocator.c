#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 MtCtrAllocator_vf0();
extern s32 MtCtrPhysicalAllocator_vftable;
extern s32 MtCtrStaticHeapAllocator_DTI;

typedef s32 VFnB(void **, s32);
void func_004809bc(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    LD(s32, arg0, 0x4C) = 0;
    LDP(s32, arg0, 0) = &MtCtrPhysicalAllocator_vftable;
    temp_r4 = MtCtrAllocator_vf0();
    temp_r0 = MtDTI_allocator(&MtCtrStaticHeapAllocator_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
