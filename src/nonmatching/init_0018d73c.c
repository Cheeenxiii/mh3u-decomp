/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b67cf0;
extern s32 data_00b6c148;

void init_0018d73c(u8 *arg0) {
    s32 *p = (s32 *)arg0;
    s32 *q = (s32 *)(arg0 + 0x18);

    q[0] = 0;
    q[1] = 2;
    *(s8 *)(arg0 + 0x2F) = 0;
    *(s32 *)(arg0 + 0x24) = 0;
    *(s8 *)(arg0 + 0x10) = 1;
    *(s32 *)(arg0 + 0x28) = 0;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    p[1] = (s32)&data_00b67cf0;
    p[0] = (s32)&data_00b6c148;
}
