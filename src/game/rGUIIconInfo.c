#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 rGUIIconInfo_DTI;

typedef s32 VFnB(void **, s32);
void rGUIIconInfo_vf15(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r0;
    void **temp_r0_2;

    temp_r5 = LD(s32, arg0, 0x68);
    if (temp_r5 != 0) {
        temp_r0 = MtDTI_allocator(&rGUIIconInfo_DTI);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r5);
        LD(s32, arg0, 0x68) = 0;
    }
    temp_r5_2 = LD(s32, arg0, 0x64);
    if (temp_r5_2 != 0) {
        temp_r0_2 = MtDTI_allocator(&rGUIIconInfo_DTI);
        VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, temp_r5_2);
        LD(s32, arg0, 0x64) = 0;
    }
}
