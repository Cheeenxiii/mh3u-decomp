/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *, s32);
extern s32 uCnsGroup_cNode_DTI;
extern s32 uCnsGroup_cNode_vftable;

typedef u8 *VFn9(void **, s32, s32, s32);
void uCnsGroup_cNode_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uCnsGroup_cNode_DTI, uCnsGroup_cNode_vftable);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 8, 0x10, LD(s32, &uCnsGroup_cNode_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        LD(s32, temp_r0_2, 4) = 0xFF;
        LDP(s32, temp_r0_2, 0) = &uCnsGroup_cNode_vftable;
    }
}
