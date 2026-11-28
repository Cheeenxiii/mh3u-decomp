#include "types.h"

extern s32 nCec_Allocator_DTI;

extern u32 *MtDTI_allocator(u32 *p);



void func_00a43fbc(void *this, u32 param_1)
{
    u32 *piVar1;
    void (*fn)(u32 *, u32);

    piVar1 = MtDTI_allocator((u32 *)&nCec_Allocator_DTI);
    fn = *(void (**)(u32 *, u32))(*(u32 *)piVar1 + 0x2c);
    fn(piVar1, param_1);
}
