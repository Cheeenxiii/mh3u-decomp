#include "types.h"
#include "ptr.h"

extern s32 rGUIMessage_DTI;
extern u32 *MtDTI_allocator(u32 *p);

void rGUIMessage_vf17(void *this, u32 param_1)
{
    u32 *piVar1;
    void (*fn)(u32 *, u32);

    piVar1 = MtDTI_allocator((u32 *)&rGUIMessage_DTI);
    fn = *(void (**)(u32 *, u32))(*(u32 *)piVar1 + 0x2c);
    fn(piVar1, param_1);
}

typedef void VFn8(u32 *, u32, u32);
void rGUIMessage_vf16(void *this, u32 param_1)
{
    u32 *piVar1;
    piVar1 = MtDTI_allocator((u32 *)&rGUIMessage_DTI);
    VCALL(piVar1, 0x8, VFn8)(piVar1, param_1, 0x10);
}
