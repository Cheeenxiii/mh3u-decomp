#include "types.h"

extern s32 rGUI_DTI;

extern u32 *MtDTI_allocator(u32 *p);

void rGUI_vf20(void *this, u32 param_1)
{
    u32 *piVar1;
    piVar1 = MtDTI_allocator((u32 *)&rGUI_DTI);
    (*(void (**)(u32 *, u32, u32))(*(u32 *)piVar1 + 0x20))(piVar1, param_1, 0x10);
}
