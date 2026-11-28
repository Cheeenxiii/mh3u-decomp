/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
void func_002d44c8(s32);
void func_00524320(s32, s32, s32);
void func_0060fb44(s32, s32);

extern s32 *lbl_005e77dc_0;
extern s32 *lbl_005e77dc_1;

void func_005e77dc(s32 arg0, s32 arg1, s32 arg2) {
    s32 *r4;
    s32 *r5;
    s32 r0;
    u8 sp[8];

    r4 = (s32 *)(arg0 + 0x6000 + 0x7D0);
    r0 = *lbl_005e77dc_0;
    r5 = (s32 *)(r0 + 0x4C00 + 0x118);
    rGUI_zeroMemory((s32)r4, 0xDE4);
    r4[4] = arg1;
    *(u8 *)((s32)r4 + 2) = arg2;
    *(u16 *)((s32)r4 + 6) = 0;
    *(u16 *)((s32)r4 + 0xC) = 0;
    *(u16 *)((s32)r4 + 8) = 0;
    *(u16 *)((s32)r4 + 0xE) = 0;
    if ((arg2 & 0xFF) == 1) {
        *(u16 *)((s32)r4 + 0xC) = 3;
    } else {
        *(u16 *)((s32)r4 + 0xC) = 6;
    }
    *(u8 *)((s32)r4 + 3) = 0;
    *(u8 *)((s32)r4 + 4) = 1;
    *(u8 *)((s32)r4 + 0x29) = 0;
    *(u8 *)((s32)r5 + 0x75) = 0;
    *(u8 *)((s32)r5 + 0) = 6;
    *(u8 *)((s32)r5 + 8) = 1;
    func_002d44c8((s32)sp);
    func_00524320(*lbl_005e77dc_1, 1, arg2);
    func_0060fb44(arg0, 0);
}
