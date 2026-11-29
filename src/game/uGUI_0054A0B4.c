#include "types.h"
#include "ptr.h"

extern s32 uGUI_DTI;
extern u32 *MtDTI_allocator(u32 *p);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
extern P(u8) data_00ca87d8;

typedef void VFn8(u32 *, u32, u32);
void uGUI_vf35(void *this, u32 param_1)
{
    u32 *piVar1;
    piVar1 = MtDTI_allocator((u32 *)&uGUI_DTI);
    VCALL(piVar1, 0x8, VFn8)(piVar1, param_1, 0x10);
}

void uGUI_vf10(u8 *self) {
    updateState_0054937c(self, (LD(f32, self, 0x14) * LD(f32, self, 0x11C)) / LD(f32, data_00ca87d8, 0x2C));
}
