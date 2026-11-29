#include "types.h"

extern s32 cGUIObject_DTI;
extern u32 *MtDTI_allocator(u32 *p);

void func_001404b4(u8 *self) {

}

void cGUIObject_vf19(void *this, u32 param_1)
{
    u32 *piVar1;
    void (*fn)(u32 *, u32);

    piVar1 = MtDTI_allocator((u32 *)&cGUIObject_DTI);
    fn = *(void (**)(u32 *, u32))(*(u32 *)piVar1 + 0x2c);
    fn(piVar1, param_1);
}
