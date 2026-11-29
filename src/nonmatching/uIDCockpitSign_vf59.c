/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSign */
#include "types.h"

extern u32 *DAT_00349b48;
extern s32 FUN_0058e1e0(u32 *, s32);
extern s32 FUN_00535864(void *);

typedef struct {
    u8 pad[0x4];
    u32 field_0x4;
    u8 pad2[0x460 - 0x8];
    u32 field_0x460;
} uIDCockpitSign;

void uIDCockpitSign_vf59(uIDCockpitSign *self)
{
    u32 uVar1;
    s32 iVar2;

    if (self->field_0x460 != 0) {
        uVar1 = *(u32 *)(self->field_0x460 + 4) & 7;
        if (uVar1 != 2 && uVar1 != 1) {
            self->field_0x460 = 0;
        }
    }
    iVar2 = FUN_0058e1e0(DAT_00349b48, 1);
    if ((iVar2 == 0) || ((self->field_0x4 & 0x3ffffff) >> 0x10 != 1)) {
        iVar2 = FUN_00535864(self);
        if (iVar2 == 0) {
            self->field_0x4 = (self->field_0x4 & 0xfc00ffff) | 0x30000;
            return;
        }
    }
    (*(void (**)(uIDCockpitSign *))(*(u32 *)self + 0xd8))(self);
}
