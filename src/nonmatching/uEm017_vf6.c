/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0083f5c0(u8 *, s32, s32);
s32 uEnemy_vf6(u8 *);

/* name: updateEm017 */
void uEm017_vf6(u8 *arg0) {
    u8 *temp_r6;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r6 = arg0 + 0x1800;
    temp_r6 = temp_r6 + 0x248;
    temp_r4 = arg0;
    temp_r5 = arg0 + 0x1C00;
    temp_r5 = temp_r5 + 0x3C4;
    if ((*(u8 *)((u8 *)((*(void **)(temp_r6))) + 3)) == 0x10) {
        func_0083f5c0(temp_r4, (s32)(temp_r5), 0);
    }
    uEnemy_vf6(temp_r4);
    {
        u8 temp_r0 = (*(u8 *)((u8 *)((*(void **)(temp_r6))) + 3));
        if (temp_r0 == 0x10) {
            (*(s32 *)((u8 *)(temp_r4) + 0x15C)) = 1;
            {
                u8 *temp_r0_2 = (*(void **)(temp_r5));
                if (temp_r0_2 != NULL) {
                    (*(s32 *)((u8 *)(temp_r0_2) + 0x15C)) = 0x90;
                }
            }
            return;
        }
        if (temp_r0 == 0x11 || temp_r0 == 0x15) {
            (*(s32 *)((u8 *)(temp_r4) + 0x15C)) = 1;
            return;
        }
    }
}
