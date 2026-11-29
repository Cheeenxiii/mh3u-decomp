/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 init_0094f3e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 rArchive_DecompressStream_DTI;

typedef s32 VFn9(u8 *, s32, s32, s32);
void rArchive_DecompressStream_createInstance(void) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&rArchive_DecompressStream_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x7C, 0x10, LD(s32, &rArchive_DecompressStream_DTI, 0x1C));
    if (temp_r0_2 != 0) {
        init_0094f3e8(temp_r0_2, 0, 0, 0);
    }
}
