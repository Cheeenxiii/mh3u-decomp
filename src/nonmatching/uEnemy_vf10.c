/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEnemy.h"

s32 func_005a24d8(s32, u8 *, s32, s32, s32);
u8 func_005c878c(u8 *);
s32 func_0082e664(u8 *);
s32 func_00a32d68(s32, u8);
s32 uCharacter_vf10(u8 *);
extern s32 data_00c1bff8;
extern s32 data_00c43a88;

/* name: updateBattleMode */
void uEnemy_vf10(u8 *arg0) {
    s32 temp_r0;
    s32 var_r4;
    u8 **puVar5;
    s32 sl;
    s32 sb;

    if (((*(u8 *)((u8 *)(arg0) + 0x1E5E)) != 0) && (func_005c878c((u8 *)data_00c1bff8) != 0)) {
        uCharacter_vf10(arg0);
        puVar5 = (u8 **)(arg0 + 0x1A48);
        if (**puVar5 != 0) {
            func_0082e664(arg0);
            temp_r0 = func_00a32d68(data_00c43a88, (u8)(*((u8 *)*puVar5 + 3)));
            var_r4 = 0;
            sb = 0x560;
            sl = 0;
            if (temp_r0 > 0) {
                do {
                    if (*((u8 *)*puVar5 + var_r4 * 0xB0 + sb) != 0) {
                        func_005a24d8(data_00c43a88, arg0, 0, var_r4, sl);
                    }
                    var_r4 += 1;
                } while (var_r4 < temp_r0);
            }
        }
    }
}
