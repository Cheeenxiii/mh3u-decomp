/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern s32 data_00b6fb3c;
extern u8 rDemoListeningPoint_ListeningPoint_DTI;

typedef s32 **VFn9(u8 *, s32, s32, s32);
void rDemoListeningPoint_ListeningPoint_createInstance(void) {
    s32 **temp_r0_2;
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&rDemoListeningPoint_ListeningPoint_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x14, 0x10, LD(s32, &rDemoListeningPoint_ListeningPoint_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        *temp_r0_2 = &data_00b6fb3c;
    }
}
