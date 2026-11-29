/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **func_0013c770(s32 **, s32, s32 *, s32, s32, s32);
s32 **init_0013c600(s32 **, s32, s32 *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32 **);
extern s32 data_00b02a14;
extern s32 func_00254220;
extern s32 func_00254228;
extern s32 func_0025422c;
extern s32 func_00254234;
extern s32 func_00254238;

void rDemoCamera_DemoCameraKeyData_createProperty(s32 arg0, s32 arg1) {
    s32 *sp8;
    s16 spC;
    s16 spE;
    s32 sp10;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp38;
    s32 sp3C;

    sp8 = &func_00254220;
    spC = 0xA;
    spE = 0;
    sp1C = 0;
    (*(s32 *)((u8 *)(&sp10) + 0)) = arg0;
    (*(s32 *)((u8 *)(&sp10) + 4)) = (s32) (arg0 + 8);
    (*(s32 *)((u8 *)(&sp24) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b02a14) + 0));
    (*(s32 *)((u8 *)(&sp24) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00b02a14) + 4));
    (*(s32 *)((u8 *)(&sp2C) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b02a14) + 8));
    (*(s32 *)((u8 *)(&sp2C) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b02a14 + 8)) + 4));
    (*(s32 *)((u8 *)(&sp2C) + 8)) = 0;
    sp38 = 0;
    sp3C = 0;
    insertNode_00319e20(arg1, &sp8);
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_00254228, arg0 + 0xC, 0, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_0025422c, arg0 + 0x10, 0, 0));
    insertNode_00319e20(arg1, init_0013c600(&sp8, arg0, &func_00254234, arg0 + 0x18, 0, 0));
    insertNode_00319e20(arg1, init_0013c600(&sp8, arg0, &func_00254238, arg0 + 0x28, 0, 0));
}
