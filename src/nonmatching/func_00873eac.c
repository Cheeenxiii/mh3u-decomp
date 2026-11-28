/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 nApplet_HomeButton_vftable;

void func_00873eac(u8 *arg0) {
    s32 *p;
    s32 *q;

    *(s32 **)(arg0 + 0) = &nApplet_HomeButton_vftable;
    *(s32 *)(arg0 + 4) = 0;
    *(s8 *)(arg0 + 8) = 0;
    *(s8 *)(arg0 + 9) = 1;
    *(s8 *)(arg0 + 0xA) = 1;
    *(s8 *)(arg0 + 0xB) = 0;
    *(s8 *)(arg0 + 0xC) = 0;
    p = (s32 *)(arg0 + 0x10);
    p[0] = -1;
    p[1] = -1;
    p[2] = -1;
    p[3] = -1;
    p[4] = -1;
    p[5] = -1;
    q = (s32 *)(arg0 + 0x28);
    q[0] = 0;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
}
