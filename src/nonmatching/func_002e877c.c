/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32 *, s32);
s32 func_004155f8(s32);
s32 func_002e6140(s32, s32, s32, s32);
s32 func_009992d4(s32, s32);
s32 rGUI_copyMemory(s32, s32, s32);
s32 func_00415b8c(s32, s32, s32, s32, s32);
s32 func_002e8380(s32, s32);
extern s32 data_00c17a08;

void func_002e877c(s32 arg0) {
    s32 sp8;
    s32 r4;
    s32 r5;
    s32 r6;
    s32 r7;

    r5 = arg0;
    r6 = (s32)&data_00c17a08;
    func_004155f8(data_00c17a08);
    r4 = rGUI_zeroMemory(&sp8, 0xF8);
    func_004155f8(data_00c17a08);
    r7 = (s32)((char *)&sp8 + 8);
    func_002e6140(r5, r7, 0, 0xA);
    func_009992d4(data_00c17a08, (s32)((char *)&sp8 + 0x48));
    if (r4 != -1) {
        rGUI_copyMemory(r5 + (r4 * 9 + r4 * 32) * 8 + 0x78, r7 + 0x40, 0xA8);
    }
    func_00415b8c(data_00c17a08, r7, 0xF8, 0x400, 6);
    func_002e8380(data_00c17a08, -1);
}
