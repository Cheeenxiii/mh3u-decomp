/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setEquip */
#include "types.h"
#include "game/uIDCommonEquip.h"

void func_0035bf14(uIDCommonEquip *self, s32 a, u8 *b, s32 c, u32 d, u8 e)
{
    s32 local[7];
    s32 r;

    r = func_0057e268(a, b, c, &e, local);
    if (r == 1) {
        return;
    }
    r = func_00580784(a, local, e);
    if (r == 1) {
        return;
    }
    if (r == 2) {
        if (d == 0) {
            uIDCommonEquip_initEquip_0034dde0(self);
        } else {
            uIDCommonEquip_initEquipText(self);
        }
        uIDCommonEquip_setupEquipText(self, b, d & 0xff);
        return;
    }
    if (d == 0) {
        uIDCommonEquip_initEquip_0034dde0(self);
    } else {
        uIDCommonEquip_initEquipText(self);
    }
    uIDCommonEquip_drawParts(self, a, local, d, e);
}
