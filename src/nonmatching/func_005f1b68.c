/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 func_005d3ba8(s32, s32);

extern u8 *lbl_005f1c1c;

void func_005f1b68(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *r4;
    u8 r6;
    u8 *r7;

    r4 = (u8 *)(arg0 + 0x8000 + 0x194);
    r7 = lbl_005f1c1c;
    r6 = *(u8 *)(r7 + 0x5a00 + 0x3e);
    rGUI_zeroMemory((s32)r4, 0xF0);
    *(u8 *)(r4 + 0xec) = (u8)arg3;
    *(s32 *)(r4 + 0x4c) = *(s32 *)(r7 + 0xd5c);
    *(s32 *)(r4 + 0x50) = *(s32 *)(arg2 + 0xd5c);
    *(u16 *)(r4 + 0xe) = r6;
    *(u8 *)(arg0 + 0x4c00 + 0x118) = 1;
    if (*(u16 *)(r4 + 0xe) == 0) {
        *(u16 *)(r4 + 0xe) = 1;
    }
    if (*(u8 *)(r4 + 0xec) != 0) {
        if (*(u8 *)(r4 + 0xec) == 1) {
            *(u8 *)(arg0 + 0x4c00 + 0x118) = 0x29;
        } else {
            *(u8 *)(arg0 + 0x4c00 + 0x118) = 5;
            func_005d3ba8(arg0, 0);
        }
    }
}
