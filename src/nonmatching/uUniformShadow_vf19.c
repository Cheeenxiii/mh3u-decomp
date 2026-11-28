/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uUniformShadow_calcLightDirBasis(u8 *, s32, s32 *, s32 *);
s32 uUniformShadow_drawShadow(u8 *, s32, s32 *, s32 *, s32 *, s32);

void uUniformShadow_vf19(u8 *arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp60;
    s32 temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x30)) != 0) {
        uUniformShadow_calcLightDirBasis(arg0, arg1, &sp20, &sp60);
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x6C));
        sp18 = temp_r0;
        sp1C = temp_r0;
        sp10 = 0;
        sp14 = 0;
        uUniformShadow_drawShadow(arg0, arg1, &sp20, &sp60, &sp10, 0);
    }
}
