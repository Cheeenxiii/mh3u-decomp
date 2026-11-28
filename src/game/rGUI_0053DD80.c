#include "types.h"

extern s32 rGUI_DTI;

extern u32 *MtDTI_allocator(u32 *p);

void rGUI_vf21(void *this, u32 param_1)
{
    u32 *piVar1;
    void (*fn)(u32 *, u32);

    piVar1 = MtDTI_allocator((u32 *)&rGUI_DTI);
    fn = *(void (**)(u32 *, u32))(*(u32 *)piVar1 + 0x2c);
    fn(piVar1, param_1);
}
