/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 MtArray_DTI;

typedef void VFn1(void *);
typedef s32 VFnB(void **, s32);
void nCollision_cCollisionNode_vf23(u8 *arg0) {
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;

    var_r4 = 0;
    if ((u32) (LD(u32, arg0, 0x10)) > var_r4) {
        do {
            temp_r0 = *(void **)((u8 *)(LD(s32, arg0, 0x1C)) + (var_r4 * 4));
            if (temp_r0 != NULL) {
                VCALL(temp_r0, 0x1, VFn1)(temp_r0);
            }
            var_r4 += 1;
        } while ((u32) (LD(u32, arg0, 0x10)) > var_r4);
    }
    if (LD(s32, arg0, 0x1C) != 0) {
        temp_r0_2 = MtDTI_allocator(&MtArray_DTI);
        VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, LD(s32, arg0, 0x1C));
    }
    LD(s32, arg0, 0x1C) = 0;
    LD(s32, arg0, 0x14) = 0;
    LD(u32, arg0, 0x10) = 0U;
}
