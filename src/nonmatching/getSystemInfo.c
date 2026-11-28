/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
} S;

void getSystemInfo(s32 *r0, u32 *r1, s32 r2, s32 r3)
{
    u32 *r4;
    u32 r6;
    u32 r7;
    u32 tmp;

    r6 = *(u32 *)((u8 *)r0 + 0x18);
    r7 = *(u32 *)((u8 *)r0 + 0x1c);

    __asm { mrc p15, 0, r4, c13, c0, 3 }
    r4 = (u32 *)((u8 *)r4 + 0x80);

    r4[3] = r7;
    r4[4] = (r7 << 14) | 2;
    r4[5] = r6;
    *(s32 *)((u8 *)r4 + 4) = r2;
    *(s32 *)((u8 *)r4 + 8) = r3;
    r4[0] = 0x0010b5a4;

    r0 = (s32 *)*r0;
    __asm { svc 0x32 }

    if ((u32)r0 & 0x80000000)
        return;

    tmp = r4[2];
    r1[0] = r4[1];
    r1[1] = tmp;
}
