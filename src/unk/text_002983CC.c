#include "types.h"
#include "ptr.h"

extern s32 cPrimTagList_vftable;

void func_002983cc(u8 *arg0) {
    LD(s32, arg0, 0x64) = 0;
    LDP(s32, arg0, 0) = &cPrimTagList_vftable;
    LD(s32, arg0, 0x68) = 0;
    LD(s32, arg0, 0x6C) = 0;
    LD(s32, arg0, 0x70) = 0;
    LD(s32, arg0, 0x74) = 0;
    LD(s32, arg0, 0x78) = 0;
    LD(s32, arg0, 0x7C) = 0;
    LD(s32, arg0, 0x80) = 0;
}
