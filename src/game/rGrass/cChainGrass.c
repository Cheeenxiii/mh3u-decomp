#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 rGrass_cChainGrass_DTI;

typedef s32 VFnB(void **, s32);
void rGrass_cChainGrass_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&rGrass_cChainGrass_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_005b4774(void)
{
}
