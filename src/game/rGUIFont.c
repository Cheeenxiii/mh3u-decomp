#include "types.h"
#include "ptr.h"

extern s32 rGUIFont_DTI;
extern u32 *MtDTI_allocator(u32 *p);

void rGUIFont_vf18(void *this, u32 param_1)
{
    u32 *piVar1;
    void (*fn)(u32 *, u32);

    piVar1 = MtDTI_allocator((u32 *)&rGUIFont_DTI);
    fn = *(void (**)(u32 *, u32))(*(u32 *)piVar1 + 0x2c);
    fn(piVar1, param_1);
}

typedef void VFn8(u32 *, u32, u32);
void rGUIFont_vf17(void *this, u32 param_1)
{
    u32 *piVar1;
    piVar1 = MtDTI_allocator((u32 *)&rGUIFont_DTI);
    VCALL(piVar1, 0x8, VFn8)(piVar1, param_1, 0x10);
}
