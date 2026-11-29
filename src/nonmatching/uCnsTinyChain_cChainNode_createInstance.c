/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
void init_002ecf1c(s32 arg0, s32 arg1, s32 arg2);
extern u8 uCnsTinyChain_cChainNode_DTI;

typedef s32 VFn9(u8 *, s32, s32, s32);
void uCnsTinyChain_cChainNode_createInstance(void) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&uCnsTinyChain_cChainNode_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x178, 0x10, LD(s32, &uCnsTinyChain_cChainNode_DTI, 0x1C));
    if (temp_r0_2 != 0) {
        init_002ecf1c(temp_r0_2, 0, 0);
    }
}
