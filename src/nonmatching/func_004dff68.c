/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u8 unk4;
    u8 pad5[3];
    u8 unk8;
    u8 pad9[3];
    u32 unkC;
    u32 unk10;
} UnkStruct;

extern u32 lbl_005e0000;
extern u32 lbl_005e0004;

void func_004dff68(u32 arg0, u32 arg1, u8 arg2, u8 arg3)
{
    UnkStruct *p;
    u32 r0;
    u32 r6;
    u32 r7;

    p = (UnkStruct *)(*(u32 *)0xffff0fcc + 0x80);
    p->unk0 = lbl_005e0000;
    p->unk4 = arg2;
    p->unk8 = arg3;
    p->unk10 = arg0;
    p->unkC = lbl_005e0004;

    r0 = *(u32 *)0xffff0fcc;
    r6 = *(u32 *)(r0 + 0x180);
    r7 = *(u32 *)(r0 + 0x184);
    *(u32 *)(r0 + 0x180) = lbl_005e0004;
    *(u32 *)(r0 + 0x184) = arg1;
    r0 = lbl_005e0000;
    r0 = *(u32 *)r0;
    __asm { svc #0x32 }
    if ((r0 & 0x80000000) == 0) {
        r0 = p->unk4;
    }
    *(u32 *)(r0 + 0x180) = r6;
    *(u32 *)(r0 + 0x184) = r7;
}
