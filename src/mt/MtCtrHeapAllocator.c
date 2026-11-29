#include "types.h"
#include "ptr.h"

s32 MtCtrAllocator_vf0(s32);
void **MtDTI_allocator(s32 *);
s32 release_0010cad4(u8 *);
void release_004ea5e0(u8 *);
extern s32 data_00b54cdc;
extern s32 data_00b70a40;
extern s32 data_00d60a60;





typedef s32 VFnB(void **, s32);
void MtCtrHeapAllocator_vf1(u8 *arg0) {
    s32 temp_r4_2;
    void **temp_r0;
    u8 *temp_r4;

    *(s32 **)(arg0 + 0) = &data_00b54cdc;
    release_004ea5e0(arg0 + 0x4C);
    temp_r4 = arg0 + 0x4C;
    *(s32 **)temp_r4 = &data_00b70a40;
    release_004ea5e0(temp_r4);
    temp_r4_2 = MtCtrAllocator_vf0(release_0010cad4(temp_r4) - 0x4C);
    temp_r0 = MtDTI_allocator(&data_00d60a60);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4_2);
}
