/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c9f390;

s32 checkLanguageCode(s32 *arg0) {
    s32 temp_r3;
    s32 var_r0;

    LD(s32, &data_00c9f390, 0) = (s32) *arg0;
    if ((s32) (*arg0 & 0x80000000) >= 0) {
        LD(s32, &data_00c9f390, 4) = 0;
        return 1;
    }
    temp_r3 = *arg0;
    switch (temp_r3) {
    case 0xC8810BEA:
        var_r0 = 2;
        break;
    case 0xC8810BEF:
        var_r0 = 3;
        break;
    case 0xC8E10869:
        var_r0 = 4;
        break;
    case 0xC8E10865:
        var_r0 = 5;
        break;
    case 0xC8E10866:
        var_r0 = 6;
        break;
    case 0xE0E10BEE:
        var_r0 = 7;
        break;
    case 0xE0A1086C:
        var_r0 = 8;
        break;
    case 0xE0A1086D:
        var_r0 = 9;
        break;
    case 0xC8A10BF0:
        var_r0 = 0xA;
        break;
    default:
        var_r0 = 1;
        break;
    }
    LD(s32, &data_00c9f390, 4) = var_r0;
    return 0;
}
