/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clampValues */
#include "types.h"

extern void resetState_0099cd54(void *, u8 *);
extern void setState_00998f84(void *, s32, u8 *);
extern void checkTimeout(void *, s8 *);
extern u16 DAT_0099a5d8;

void clampValues_0099a4b8(void *param_1, u8 *param_2)
{
    u8 b;

    resetState_0099cd54(param_1, param_2 + 0x20);
    setState_00998f84(param_1, 5, param_2 + 0x30);
    setState_00998f84(param_1, 1, param_2 + 0x40);
    setState_00998f84(param_1, 3, param_2 + 0x50);
    setState_00998f84(param_1, 2, param_2 + 0x60);
    setState_00998f84(param_1, 4, param_2 + 0x70);
    checkTimeout(param_1, (s8 *)(param_2 + 0x80));
    if (param_2[2] >= 0xe) {
        param_2[2] = 0;
    }
    if (param_2[3] >= 4) {
        param_2[3] = 0;
    }
    if (param_2[4] > 3) {
        param_2[4] = 0;
    }
    if (param_2[5] > 0xd) {
        param_2[5] = 1;
    }
    if (param_2[0x92] >= 2) {
        param_2[0x92] = 0;
    }
    if (param_2[0x93] >= 0xb) {
        param_2[0x93] = 0;
    }
    if (param_2[0x96] >= 0xd) {
        param_2[0x96] = 0;
    }
    if (param_2[0x94] >= 0x14) {
        param_2[0x94] = 0;
    }
    if (param_2[0x95] >= 0xa) {
        param_2[0x95] = 0;
    }
    if (*(u16 *)param_2 >= 1000) {
        *(u16 *)param_2 = DAT_0099a5d8;
    }
    if (param_2[0x99] > 0x75) {
        param_2[0x99] = 0;
    }
    b = param_2[0x97];
    if (b < 3) {
        if (param_2[0x98] > 0x64) {
            param_2[0x97] = 2;
            param_2[0x98] = 0;
        }
    } else if (b != 2) {
        param_2[0x97] = 2;
        param_2[0x98] = 0;
    }
}
