/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern s32 data_00b76adc;
extern u8 rArchive_AsyncStream_DTI;

typedef s32 VFnB(u8 *, u8 *);
void func_0094eac4(u8 *arg0) {
    u8 *temp_r0;

    LDP(s32, arg0, 0) = &data_00b76adc;
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = 0;
    LD(s8, arg0, 0xC) = 0;
    temp_r0 = MtDTI_allocator(&rArchive_AsyncStream_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
