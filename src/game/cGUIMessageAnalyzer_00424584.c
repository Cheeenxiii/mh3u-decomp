#include "types.h"
#include "ptr.h"

extern s32 cGUIMessageAnalyzer_DTI;

extern u32 *MtDTI_allocator(u32 *p);

typedef void VFn8(u32 *, u32, u32);
void cGUIMessageAnalyzer_vf6(void *this, u32 param_1)
{
    u32 *piVar1;
    piVar1 = MtDTI_allocator((u32 *)&cGUIMessageAnalyzer_DTI);
    VCALL(piVar1, 0x8, VFn8)(piVar1, param_1, 0x10);
}
