#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 rDemoCamera_DTI;

typedef s32 VFnB(void **, s32);
void rDemoCamera_vf15(u8 *arg0) {
    void **temp_r0;

    LD(s32, arg0, 0x60) = 0;
    LD(s32, arg0, 0x64) = 0;
    LD(s32, arg0, 0x68) = 0;
    LD(s32, arg0, 0x6C) = 0;
    if (LD(s32, arg0, 0x70) == 0) {
        return;
    }
    temp_r0 = MtDTI_allocator(&rDemoCamera_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 0x70));
    LD(s32, arg0, 0x70) = 0;
}
