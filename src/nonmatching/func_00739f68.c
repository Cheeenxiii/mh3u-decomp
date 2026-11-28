/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uEnemy_startRoar(s32, s32, f32);

void func_00739f68(s32 arg0, s32 arg1, f32 arg4) {
    s32 var_ip;
    s32 var_r1;
    u8 *temp_r4;

    var_r1 = arg1;
    var_ip = 0;
    temp_r4 = (u8 *)(arg0 + 0x1000 + 0xE70);
    switch (var_r1) {
    case 0xCF:
        var_r1 = 0xCD;
        var_ip = 1;
        break;
    case 0xD0:
        var_r1 = 0xCE;
block_7:
        var_ip = 1;
        break;
    case 0xD6:
        var_r1 = 0xD5;
        goto block_7;
    }
    (*(s32 *)((u8 *)(temp_r4) + 0xD8)) = 0;
    (*(s32 *)((u8 *)(temp_r4) + 0xDC)) = 0;
    (*(s32 *)((u8 *)(temp_r4) + 0xE0)) = 0;
    if ((var_ip != 0) && (var_ip == 1)) {
        (*(s32 *)((u8 *)(temp_r4) + 0xE0)) = 0x8000;
    }
    uEnemy_startRoar(arg0, var_r1, arg4);
}
