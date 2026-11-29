/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm046.h"

s32 func_005b8d60(s32, u8);
u8 *sAinpc_getActiveNpc(s32, u8);
s32 func_00671d1c(u8 *);
s32 func_008522fc(s32, s32);
s32 func_00853eb8(s32, s32, s32);
s32 setWeapon(s32, s32, s32);
s32 uEm046_setMode(s32, s32);
extern s32 data_00c1bc30;

/* name: setTargetPlayer */
s32 uEm046_setTargetPlayer(s32 arg0, s32 arg1, s32 arg2) {
    u8 var_r4;
    u8 *temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 var_r0;

    temp_r7 = arg0 + 0x1800;
    if (!(((**(s32 **)(temp_r7 + 0x248)) & 0x80) && 0) && (*(*(u8 **)(temp_r7 + 0x248) + 0xA4C) != 5)) {
        uEm046_setMode(arg0, 1);
        var_r0 = func_008522fc(arg0, 5);
        if (var_r0 != 0) {
            if (arg1 != 0xFF) {
                for (var_r4 = 0; var_r4 < 2; var_r4++) {
                    temp_r0_2 = sAinpc_getActiveNpc(data_00c1bc30, var_r4);
                    if (temp_r0_2 != NULL) {
                        temp_r0_3 = (*(s32 *)(temp_r0_2 + 4)) & 7;
                        if (temp_r0_3 == 2 || temp_r0_3 == 1) {
                            if (func_005b8d60(data_00c1bc30, var_r4) != 0 && (arg1 & (1 << var_r4)) && func_00671d1c(temp_r0_2) == 0 && (*(*(u8 **)(temp_r7 + 0x248) + 0xDB) == (*(u8 *)(*(s32 *)(temp_r0_2 + 0xD5C) + 0x54)))) {
                                *(*(u8 **)(temp_r7 + 0x248) + 0x7E8) = 0xFF;
                                break;
                            }
                        }
                    }
                }
            }
            if (arg2 != 0 && func_00853eb8(arg0, 5, 1) != 0) {
                setWeapon(arg0, 5, 1);
            } else {
                setWeapon(arg0, 5, 0);
            }
            return 1;
        }
        return var_r0;
    }
    return 0;
}
