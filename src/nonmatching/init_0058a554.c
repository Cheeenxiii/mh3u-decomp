/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b67cf0;
extern s32 data_00b73a64;

void init_0058a554(u8 *arg0) {
    s32 *p;
    s32 *q;

    *(s32 **)(arg0 + 0) = &data_00b73a64;
    *(s32 *)(arg0 + 0x40) = 0;
    *(s32 **)(arg0 + 0x3C) = &data_00b67cf0;
    *(s32 *)(arg0 + 0x44) = 0;
    *(s8 *)(arg0 + 0x48) = 0;
    *(s32 *)(arg0 + 0x4C) = 0;
    p = (s32 *)(arg0 + 0xC);
    *(s32 *)(arg0 + 4) = 0;
    *(s32 *)(arg0 + 8) = 0x200;
    *p = 0;
    *(p + 1) = -1;
    *(s32 *)(arg0 + 0x38) = 0;
    *(s32 *)(arg0 + 0x14) = -1;
    *(s8 *)(arg0 + 0x18) = 1;
    *(s8 *)(arg0 + 0x19) = 0;
    *(s32 *)(arg0 + 0x1C) = 0;
    q = (s32 *)(arg0 + 0x28);
    *(s32 *)(arg0 + 0x20) = 0;
    *(s32 *)(arg0 + 0x24) = 0;
    *q = 0;
    *(q + 1) = -1;
    *(s32 *)(arg0 + 0x34) = 0;
    *(s32 *)(arg0 + 0x30) = -1;
}
