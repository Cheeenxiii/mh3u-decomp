/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00197f38(u8 *);
s32 uEnemy_updateHormPos(u8 *);
s32 func_0097e030();
s32 uEffect061_vf22();

void uCharacter_vf9(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xCA0));
    if (temp_r1 != NULL) {
        if ((*(s32 *)((u8 *)(temp_r1) + 0x50)) & 1) {
            uEffect061_vf22();
            if ((*(void **)((u8 *)(arg0) + 0xCA0)) != NULL) {
                func_0097e030();
                (*(void **)((u8 *)(arg0) + 0xCA0)) = NULL;
            }
            goto block_4;
        }
    } else {
block_4:
        if (!((*(u8 *)((u8 *)(arg0) + 0xC70)) & 4)) {
            func_00197f38(arg0);
        }
        if (!((*(u8 *)((u8 *)(arg0) + 0xC70)) & 2)) {
            uEnemy_updateHormPos(arg0);
        }
    }
}
