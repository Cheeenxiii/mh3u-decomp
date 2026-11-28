/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u8 unk4;
    u8 pad5[3];
    u8 unk8;
} UnkStruct;

extern u32 func_0050be08_unk0;
extern u32 func_0050be08_unk1;

void func_0050be08(void)
{
    u8 *r5;
    UnkStruct *r4;
    u32 r0;
    u32 r1;

    r5 = (u8 *)0;
    __asm("mrc p15, #0, r0, c13, c0, #3");
    r4 = (UnkStruct *)(r0 + 0x80);
    r4->unk0 = func_0050be08_unk0;
    r1 = func_0050be08_unk1;
    r4->unk4 = *(u8 *)&r1;
    r0 = func_0050be08_unk1;
    r0 = *(u32 *)r0;
    __asm("svc #0x32");
    if ((s32)(r0 & 0x80000000) >= 0) {
        r5[0] = r4->unk8;
        r0 = r4->unk4;
    }
}
