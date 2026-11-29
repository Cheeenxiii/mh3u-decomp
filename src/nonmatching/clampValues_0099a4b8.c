/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clampValues */
#include "types.h"

extern void resetState_0099cd54(void *param_1, u8 *param_2);
extern void setState_00998f84(void *param_1, u32 param_2, u8 *param_3);
extern void checkTimeout(void *param_1, char *param_2);
extern u16 DAT_0099a5d8;

void clampValues_0099a4b8(void *param_1, u16 *param_2)
{
    u8 *base = (u8 *)param_2;

    resetState_0099cd54(param_1, base + 0x20);
    setState_00998f84(param_1, 5, base + 0x30);
    setState_00998f84(param_1, 1, base + 0x40);
    setState_00998f84(param_1, 3, base + 0x50);
    setState_00998f84(param_1, 2, base + 0x60);
    setState_00998f84(param_1, 4, base + 0x70);
    checkTimeout(param_1, (char *)(base + 0x80));

    if (base[2] > 0xE) base[2] = 0;
    if (base[3] >= 4) base[3] = 0;
    if (base[4] > 3) base[4] = 0;
    if (base[5] > 0xD) base[5] = 1;
    if (base[0x92] >= 2) base[0x92] = 0;
    if (base[0x93] >= 0xB) base[0x93] = 0;
    if (base[0x96] >= 0xD) base[0x96] = 0;
    if (base[0x94] >= 0x14) base[0x94] = 0;
    if (base[0x95] >= 0xA) base[0x95] = 0;

    if (*param_2 > 999) *param_2 = DAT_0099a5d8;

    if (base[0x99] > 0x75) base[0x99] = 0;

    if (base[0x97] < 3) {
        if (base[0x98] > 99) {
            base[0x97] = 2;
            base[0x98] = 0;
        }
    }
}
