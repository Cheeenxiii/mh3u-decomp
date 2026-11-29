/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm004.h"

void **findItem(u8 *, s32, s32);
s32 func_00198ffc(u8 *, s32, s32);
s32 func_0082adb0(u8 *);
s32 uEnemy_vf43();

/* vf43 */
void uEm004_vf43(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r5;

    uEnemy_vf43();
    temp_r0 = findItem(arg0, 1, 0);
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(arg0) + 0x1EA4)) = (*(s32 (**)())((u8 *)(*temp_r0) + 0x2C))();
    }
    temp_r5 = arg0 + 0x1C00;
    temp_r0_2 = findItem(arg0, 4, 0);
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r5) + 0x2A8)) = (*(s32 (**)())((u8 *)(*temp_r0_2) + 0x2C))();
    }
    if (((*(u8 *)((u8 *)(arg0) + 0x1E8C)) & 0x80) || ((*(u8 *)((u8 *)(arg0) + 0x1E85)) == 3)) {
        if ((func_0082adb0(arg0) != 0) && ((*(s32 *)((u8 *)(temp_r5) + 0x2A8)) != 0)) {
            func_00198ffc(arg0, 1, (*(s32 *)((u8 *)(temp_r5) + 0x2A8)));
            return;
        }
    }
}
