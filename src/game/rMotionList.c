#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 rMotionList_DTI;

typedef s32 VFnB(void **, s32);
void rMotionList_vf15(u8 *arg0) {
    s32 temp_r5;
    void **temp_r0;

    temp_r5 = LD(s32, arg0, 0x60);
    temp_r0 = MtDTI_allocator(&rMotionList_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r5);
    LD(s32, arg0, 0x60) = 0;
}
