/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
s32 clearMemory(u8 *, s32);

void func_00508914(u8 *arg0) {
    s32 z;
    s32 o;
    s32 m;

    z = 0;
    o = 1;
    *(s32 *)(arg0 + 0) = z;
    *(s32 *)(arg0 + 4) = o;
    *(s32 *)(arg0 + 8) = z;
    *(s32 *)(arg0 + 0xC) = z;
    *(s32 *)(arg0 + 0x10) = z;
    *(s32 *)(arg0 + 0x14) = z;
    *(s32 *)(arg0 + 0x18) = z;
    *(s32 *)(arg0 + 0x1C) = z;
    *(s16 *)(arg0 + 0x20) = 0xFDE8;
    *(s16 *)(arg0 + 0x22) = z;
    *(s16 *)(arg0 + 0x24) = z;
    clearMemory(arg0 + 0x26, 0x66);
    *(s32 *)(arg0 + 0x8C) = z;
    rGUI_zeroMemory(arg0 + 0x90, 0x82);
    *(s8 *)(arg0 + 0x112) = z;
    *(s8 *)(arg0 + 0x113) = o;
    *(s8 *)(arg0 + 0x114) = z;
    *(s8 *)(arg0 + 0x115) = o;
    *(s8 *)(arg0 + 0x116) = z;
    *(s8 *)(arg0 + 0x117) = o;
    *(s8 *)(arg0 + 0x118) = z;
    *(s8 *)(arg0 + 0x119) = z;
    *(s8 *)(arg0 + 0x11A) = z;
    *(s8 *)(arg0 + 0x11B) = z;
    m = -1;
    *(s8 *)(arg0 + 0x11C) = o;
    *(s32 *)(arg0 + 0x120) = m;
    *(s32 *)(arg0 + 0x124) = m;
    *(s32 *)(arg0 + 0x128) = m;
    *(s32 *)(arg0 + 0x12C) = m;
    *(s32 *)(arg0 + 0x130) = z;
    *(s16 *)(arg0 + 0x134) = z;
    *(s32 *)(arg0 + 0x138) = m;
    *(s32 *)(arg0 + 0x13C) = m;
    *(s32 *)(arg0 + 0x140) = m;
    *(s32 *)(arg0 + 0x144) = m;
    *(s16 *)(arg0 + 0x148) = z;
    *(s32 *)(arg0 + 0x14C) = z;
    rGUI_zeroMemory(arg0 + 0x150, 0);
}
