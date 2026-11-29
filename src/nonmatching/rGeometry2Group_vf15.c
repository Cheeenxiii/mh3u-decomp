/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 MtArray_DTI;

/* destroyGeometry */
typedef void VFn1(void *);
typedef s32 VFnB(void **, s32);
void rGeometry2Group_vf15(u8 *arg0) {
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;

    var_r4 = 0;
    if ((u32) (LD(u32, arg0, 0x6C)) > 0U) {
        do {
            temp_r0 = ((void **)(LD(s32, arg0, 0x78)))[var_r4];
            if (temp_r0 != NULL) {
                VCALL(temp_r0, 0x1, VFn1)(temp_r0);
            }
            var_r4 += 1;
        } while ((u32) (LD(u32, arg0, 0x6C)) > var_r4);
    }
    if (LD(s32, arg0, 0x78) != 0) {
        temp_r0_2 = MtDTI_allocator(&MtArray_DTI);
        VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, LD(s32, arg0, 0x78));
    }
    LD(s32, arg0, 0x78) = 0;
    LD(s32, arg0, 0x70) = 0;
    LD(u32, arg0, 0x6C) = 0U;
}
