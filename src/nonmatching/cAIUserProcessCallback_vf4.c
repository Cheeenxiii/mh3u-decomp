/* Not matching yet: equivalent code, a few instructions differ. */
/* name: processCallback */
#include "types.h"

s32 insertNode_00319e20(s32, void *);
extern s32 data_00b3bf3c;

void cAIUserProcessCallback_vf4(s32 arg0, s32 arg1) {
    u8 sp[0x38];
    s32 *p;
    s32 *q;
    u8 *base;

    *(s32 *)(sp + 0x00) = (s32)&data_00b3bf3c;
    *(s16 *)(sp + 0x04) = 0xE;
    *(s16 *)(sp + 0x06) = 0;
    *(s32 *)(sp + 0x08) = arg0;
    *(s32 *)(sp + 0x0C) = arg0 + 4;
    *(s32 *)(sp + 0x14) = 0;
    base = (u8 *)&data_00b3bf3c - 0x3C;
    p = (s32 *)(base + 0x28);
    *(s32 *)(sp + 0x1C) = p[0];
    *(s32 *)(sp + 0x20) = p[1];
    q = (s32 *)(base + 0x30);
    *(s32 *)(sp + 0x24) = q[0];
    *(s32 *)(sp + 0x28) = q[1];
    *(s32 *)(sp + 0x2C) = 0;
    *(s32 *)(sp + 0x30) = 0;
    *(s32 *)(sp + 0x34) = 0;
    insertNode_00319e20(arg1, sp);
}
