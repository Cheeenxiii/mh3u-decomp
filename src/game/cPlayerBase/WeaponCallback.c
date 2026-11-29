#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 cPlayerBase_WeaponCallback_DTI;

typedef s32 VFnB(void **, s32);
void cPlayerBase_WeaponCallback_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&cPlayerBase_WeaponCallback_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_0023c784(void)
{
}
