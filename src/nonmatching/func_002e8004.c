/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xd5c];
    u32 field_d5c;
} UnkStruct;

extern s32 func_002e7434();
extern void rGUI_zeroMemory();
extern s32 func_004155f8();
extern void strcpy();
extern void func_00415b8c();
extern u8 data_0038f000;
extern s32 data_00000000;

void func_002e8004(s32 a0, UnkStruct *a1, u32 a2, u32 *a3, u32 a4, u32 a5)
{
    u8 sp[0x54];
    u32 *p;
    s32 v;
    u8 *q;

    *(f32 *)(sp + 0x3c) = *(f32 *)(sp + 0x3c);
    func_002e7434();
    if (a0 == 0 || a1 == 0) {
        return;
    }
    v = a1->field_d5c;
    if (v == 0) {
        return;
    }
    q = sp + 8;
    rGUI_zeroMemory(q, 0x48);
    sp[8] = 9;
    sp[9] = 1;
    sp[0xa] = func_004155f8(data_00000000);
    p = (u32 *)(v + 0x1400 + 0x6f);
    *(u32 *)(sp + 0x30) = a3[0];
    *(u32 *)(sp + 0x34) = a3[1];
    *(u32 *)(sp + 0x38) = a3[2];
    *(f32 *)(sp + 0x3c) = *(f32 *)(sp + 0x3c);
    *(u16 *)(sp + 0x40) = (u16)a4;
    *(u8 *)(sp + 0x42) = (u8)a5;
    *(u8 *)(sp + 0x43) = *(u8 *)((u8 *)&data_0038f000 + v);
    strcpy(sp + 8 + 0x3c);
    *(u32 *)sp = 0x10;
    *(u32 *)(sp + 4) = 6;
    func_00415b8c(data_00000000, sp + 8, 0x48, 0x402);
}
