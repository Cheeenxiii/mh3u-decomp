/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setEquip */
#include "types.h"
#include "game/uIDCommonEquip.h"

void func_0035bff8(uIDCommonEquip *self, s32 a, u8 *b, u32 c, u8 d)
{
    s32 result;
    s32 stack[6];
    u8 local[12];

    local[0] = d;
    result = func_0057e268(a, b, 0, local, stack);
    if (result != 1) {
        result = func_00580784(a, stack, local[0]);
        if (result != 1) {
            if (result == 2) {
                if (c == 0) {
                    uIDCommonEquip_initEquip_0034dde0(self);
                } else {
                    uIDCommonEquip_initEquipText(self);
                }
                uIDCommonEquip_setupEquipText(self, b, c & 0xff);
                return;
            }
            if (c == 0) {
                uIDCommonEquip_initEquip_0034dde0(self);
            } else {
                uIDCommonEquip_initEquipText(self);
            }
            uIDCommonEquip_drawParts(self, a, stack, c, local[0]);
        }
    }
}
