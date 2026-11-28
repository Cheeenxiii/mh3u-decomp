/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b74090;

void func_005aaf70(u8 *arg0) {
    s32 *p;
    s32 *q;
    s32 *r;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b74090;
    p = (s32 *)(arg0 + 0x10);
    p[0] = 0;
    p[1] = 0;
    q = (s32 *)(arg0 + 0x20);
    q[0] = 0;
    q[1] = 0;
    r = (s32 *)(arg0 + 0x28);
    r[0] = 0;
    r[1] = 0;
    p = (s32 *)(arg0 + 0x30);
    p[0] = 0;
    p[1] = 0;
    (*(s32 *)((u8 *)(arg0) + 0x38)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x40)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x3C)) = 4;
}
