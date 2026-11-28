// armcc build 791, flag set 5, unit nonmatching/func_00324dec.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cGUIObjPolygon_isColorOpaque(u8 *);

void func_00324dec(u8 *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = *arg1;
    temp_r1 = *(s32 *)(arg0 + 0xC4);
    if (temp_r0 != temp_r1) {
        *(s32 *)(arg0 + 0xC4) = temp_r0;
        cGUIObjPolygon_isColorOpaque(arg0);
        temp_r1 = *(u32 *)(arg0 + 0x78);
        temp_r0 = 0x18;
        *(s16 *)(arg0 + 0x7A) = (s16) (temp_r0 | ((u32) temp_r1 >> 0x10));
    }
}
