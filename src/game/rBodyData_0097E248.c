#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 rAppResource_DTI;

typedef s32 VFnB(void **, s32);
void rBodyData_vf15(u8 *arg0) {
    s32 temp_r5;
    void **temp_r0;

    temp_r5 = LD(s32, arg0, 0x60);
    if (temp_r5 != 0) {
        temp_r0 = MtDTI_allocator(&rAppResource_DTI);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r5);
        LD(s32, arg0, 0x60) = 0;
    }
    LD(s32, arg0, 0x64) = 0;
}
