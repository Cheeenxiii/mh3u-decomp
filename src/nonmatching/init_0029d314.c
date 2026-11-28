/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 forEach(u8 *, s32 *, s32, s32);
u8 *func_00298994();
s32 rEnemyStatus_vf15(u8 *);
extern s32 func_0097cdec;
extern s32 rEnemyStatus_vftable;

u8 *init_0029d314(void) {
    u8 *temp_r0;

    temp_r0 = func_00298994();
    (*(s32 *)((u8 *)(temp_r0) + 0x60)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &rEnemyStatus_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0xD0)) = 0;
    temp_r0 = (u8 *)forEach(temp_r0 + 0xD8, &func_0097cdec, 0x10, 2) - 0xD8;
    (*(s32 *)((u8 *)(temp_r0) + 0x4C)) = 0x16;
    rEnemyStatus_vf15(temp_r0);
    return temp_r0;
}
