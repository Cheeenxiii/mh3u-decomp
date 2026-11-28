/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEquip */
#include "types.h"

void func_00355978(void *this, s32 a, u8 *b, s32 c, u32 d, u8 e)
{
    s32 buf[6];
    u16 local_18;
    u16 local_16;
    s32 r;
    u8 eb;

    eb = e;
    if (d != 0) {
        local_18 = 0;
        local_16 = 100;
    } else {
        local_18 = 0;
        local_16 = 0;
    }
    r = func_0057e268(a, b, c, &eb, buf);
    if (r == 1) {
        return;
    }
    r = func_00580784(a, buf, (u32)eb);
    if (r == 1) {
        return;
    }
    if (r == 2) {
        if (d == 0) {
            uIDCommonEquip_initEquip_0034dde0(this);
        } else {
            uIDCommonEquip_initEquipText(this);
        }
        uIDCommonEquip_setupEquipText(this, b, d & 0xff);
        return;
    }
    func_0057efac(a, buf, (u32)eb);
    if (d == 0) {
        uIDCommonEquip_initEquip_0034dde0(this);
    } else {
        uIDCommonEquip_initEquipText(this);
    }
    func_0035da6c(this, a, buf, d, (u32)eb);
    resetStatus(a);
}
