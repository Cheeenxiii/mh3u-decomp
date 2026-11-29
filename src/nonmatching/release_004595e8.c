/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
void func_0097e030(s32 arg0);
extern s32 data_00b70088;
extern u8 rLtSoundStreamRequest_DTI;

typedef s32 VFnB(u8 *, u8 *);
void release_004595e8(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LD(s32, arg0, 0x30);
    LDP(s32, arg0, 0) = &data_00b70088;
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, arg0, 0x30) = 0;
    }
    LD(s32, arg0, 0x3C) = -1;
    temp_r0_2 = MtDTI_allocator(&rLtSoundStreamRequest_DTI);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, arg0);
}
