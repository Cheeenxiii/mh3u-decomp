#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 sCollision_cSbcRegistReserveInfo_DTI;

typedef s32 VFnB(void **, s32);
void func_00178d34(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&sCollision_cSbcRegistReserveInfo_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
