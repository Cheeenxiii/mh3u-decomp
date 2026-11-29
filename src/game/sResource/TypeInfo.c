#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 sResource_TypeInfo_DTI;

typedef s32 VFnB(void **, s32);
void sResource_TypeInfo_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&sResource_TypeInfo_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_00994020(void)
{
}
