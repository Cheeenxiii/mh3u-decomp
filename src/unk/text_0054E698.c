#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);

void func_0054e698(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p;
    p = arg0 + 0x24;
    *(s32 *)p = 0;
    p += 4;
    *(s16 *)p = 0;
    *(s32 *)(arg0 + 0x2A) = 0;
    *(s16 *)(arg0 + 0x2E) = 0;
    *(s32 *)(arg0 + 0x30) = 0;
    *(s32 *)(arg0 + 0x34) = arg1;
    *(s32 *)(arg0 + 0x38) = arg2;
    rGUI_zeroMemory(arg0 + 0x3C, 0x5C6);
    *(u8 *)(arg0 + 0x602) = 0;
}
