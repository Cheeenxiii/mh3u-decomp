/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 init_002f3f48(s32, s32);
extern s32 uCnsTinyChain_cChainGroup_DTI;

typedef s32 VFn9(void **, s32, s32, s32);
void uCnsTinyChain_cChainGroup_createInstance(void) {
    s32 temp_r0_2;
    void **temp_r0;
    s32 val;

    temp_r0 = MtDTI_allocator(&uCnsTinyChain_cChainGroup_DTI);
    val = LD(s32, &uCnsTinyChain_cChainGroup_DTI, 0x1C);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x188, 0x10, val);
    if (temp_r0_2 != 0) {
        init_002f3f48(temp_r0_2, 0);
    }
}
