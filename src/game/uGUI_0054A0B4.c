#include "types.h"

extern s32 uGUI_DTI;
extern u32 *MtDTI_allocator(u32 *p);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
extern u8 *data_00ca87d8;

void uGUI_vf35(void *this, u32 param_1)
{
    u32 *piVar1;
    piVar1 = MtDTI_allocator((u32 *)&uGUI_DTI);
    (*(void (**)(u32 *, u32, u32))(*(u32 *)piVar1 + 0x20))(piVar1, param_1, 0x10);
}

void uGUI_vf10(u8 *self) {
    updateState_0054937c(self, ((*(f32 *)((u8 *)(self) + 0x14)) * (*(f32 *)((u8 *)(self) + 0x11C))) / (*(f32 *)((u8 *)(data_00ca87d8) + 0x2C)));
}
