/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 createGridMesh(void);
extern s32 data_00b555c0;
extern u8 uAppHazeFilter_DTI;

typedef s32 VFn9(u8 *, s32, s32, s32);
void uAppHazeFilter_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uAppHazeFilter_DTI);
    if (VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x70, 0x10, LD(s32, &uAppHazeFilter_DTI, 0x1C)) != 0) {
        temp_r0_2 = (u8 *) createGridMesh();
        LDP(s32, temp_r0_2, 0) = &data_00b555c0;
        LD(s32, temp_r0_2, 4) = (s32) ((LD(s32, temp_r0_2, 4) & ~0x03000000 & ~0xFF0000) | 0x10000);
    }
}
