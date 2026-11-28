/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x30];
    u16 unk30;
    u32 unk34;
    u32 unk38;
} UnkStruct;

void createThread_00504cac(void *a0, u32 *a1, u32 a2, u32 a3, u32 *sp)
{
    UnkStruct *r4;
    u32 *r7;
    u32 *sb;
    u32 r1, r2, r3, sl, ip, lr;
    u32 r0;

    r4 = (UnkStruct *)((u32)(*(u32 *)0xffff0ff0) + 0x80);
    sb = (u32 *)((u32)r4 + 8);
    *(u32 *)r4 = 0xffff0ff0;
    *(u32 *)((u32)r4 + 4) = a3;
    r7 = sp;
    r1 = r7[0]; r2 = r7[1]; r3 = r7[2]; sl = r7[3]; ip = r7[4]; lr = r7[5];
    sb[0] = r1; sb[1] = r2; sb[2] = r3; sb[3] = sl; sb[4] = ip; sb[5] = lr;
    r7 += 6;
    sb += 6;
    r1 = r7[0]; r2 = r7[1]; r3 = r7[2]; sl = r7[3];
    sb[0] = r1; sb[1] = r2; sb[2] = r3; sb[3] = sl;
    r4->unk30 = *(u16 *)((u8 *)sp + 0x24);
    r4->unk34 = 0;
    r4->unk38 = a2;
    r0 = *(u32 *)a0;
    __asm { svc #0x32 }
    if ((r0 & 0x80000000) == 0) {
        *a1 = *(u32 *)((u8 *)r4 + 0xc);
        return;
    }
}
