/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void MtCtrAllocator_vf0(u8 *);
s32 release_0010cad4(u8 *);
void release_004ea5e0(u8 *);
extern s32 data_00b54cdc;
extern s32 data_00b70a40;

void MtCtrHeapAllocator_vf0(u8 *arg0) {
    u8 *temp_r4;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b54cdc;
    release_004ea5e0(arg0 + 0x4C);
    temp_r4 = arg0 + 0x4C;
    (*(s32 **)((u8 *)(temp_r4) + 0)) = &data_00b70a40;
    release_004ea5e0(temp_r4);
    MtCtrAllocator_vf0((u8 *)(release_0010cad4(temp_r4) - 0x4C));
}
