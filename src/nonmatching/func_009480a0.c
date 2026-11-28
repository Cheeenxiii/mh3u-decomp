/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b759e8;
extern s32 data_00b763fc;

void func_009480a0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *p;
    p = (s32 *)arg0;
    *p = (s32)&data_00b763fc;
    p = (s32 *)(arg0 + 0x38);
    p[0] = 1;
    p[1] = 1;
    p = (s32 *)(arg0 + 0x24);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p = (s32 *)(arg0 + 0x18);
    p[0] = (s32)&data_00b759e8;
    p[1] = 0;
    *(s32 *)(arg0 + 8) = arg2;
    *(s32 *)(arg0 + 0x20) = 0;
    p = (s32 *)(arg0 + 0xC);
    p[0] = arg1;
    p[1] = 0;
}
