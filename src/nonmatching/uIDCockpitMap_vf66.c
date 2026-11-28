/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setActive */
#include "types.h"

typedef struct {
    u8 pad0[0x4];
    u32 field_0x4;
    u8 pad8[0x180 - 0x8];
    s32 field_0x180;
    u8 pad184[0x255 - 0x184];
    u8 field_0x255;
    u8 pad256[0x258 - 0x256];
    s32 field_0x258;
    u8 pad25c[0x294 - 0x25c];
    u32 field_0x294;
} uIDCockpitMap;

extern void FUN_00535c34(uIDCockpitMap *self, s32 a, s32 b, s32 c);

void uIDCockpitMap_vf66(uIDCockpitMap *self, s32 param_1)
{
    u32 uVar1;
    u32 iVar2;

    iVar2 = self->field_0x294;
    if (iVar2 != 0) {
        if (param_1 == 0) {
            if (((self->field_0x180 == 0x24 || self->field_0x180 == 0x25) &&
                 (self->field_0x255 == 1)) && (self->field_0x258 != 0)) {
                FUN_00535c34(self, self->field_0x258, 4, 0);
            }
            uVar1 = *(u32 *)(iVar2 + 0x1fc) | 0x80;
        }
        else {
            uVar1 = *(u32 *)(iVar2 + 0x1fc) & 0xffffff7f;
        }
        *(u32 *)(iVar2 + 0x1fc) = uVar1;
        if (param_1 == 0) {
            uVar1 = self->field_0x4 & 0xffffbfff;
        }
        else {
            uVar1 = self->field_0x4 | 0x4000;
        }
        self->field_0x4 = uVar1;
    }
}
