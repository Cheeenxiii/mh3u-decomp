/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **func_0013c770(s32 **, s32, s32 *, s32, s32, s32);
s32 **func_0013c7c8(s32 **, s32, s32 *, s32, s32, s32);
s32 **init_0013c600(s32 **, s32, s32 *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32 **);
extern s32 data_00b02c24;
extern s32 func_0029dfd0;
extern s32 func_0029dfd8;
extern s32 func_0029dfe4;
extern s32 func_0029dff0;
extern s32 func_0029dffc;
extern s32 func_0029e008;
extern s32 func_0029e014;
extern s32 func_0029e01c;
extern s32 func_0029e024;
extern s32 func_0029e030;
extern s32 func_0029e03c;
extern s32 func_0029e048;
extern s32 func_0029e058;
extern s32 func_0029e060;
extern s32 func_0029e068;
extern s32 func_0029e070;

void rStageCamera_AreaCameraData_createProperty(s32 arg0, s32 arg1) {
    s32 *sp8;
    s16 spC;
    s16 spE;
    s32 sp10;
    s32 sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp38;
    s32 sp3C;

    insertNode_00319e20(arg1, func_0013c7c8(&sp8, arg0, &func_0029dfd0, arg0 + 8, 0, 0));
    insertNode_00319e20(arg1, func_0013c7c8(&sp8, arg0, &func_0029dfd8, arg0 + 9, 0, 0));
    insertNode_00319e20(arg1, init_0013c600(&sp8, arg0, &func_0029dfe4, arg0 + 0x10, 0, 0));
    insertNode_00319e20(arg1, init_0013c600(&sp8, arg0, &func_0029dff0, arg0 + 0x20, 0, 0));
    insertNode_00319e20(arg1, init_0013c600(&sp8, arg0, &func_0029dffc, arg0 + 0x30, 0, 0));
    insertNode_00319e20(arg1, init_0013c600(&sp8, arg0, &func_0029e008, arg0 + 0x40, 0, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_0029e014, arg0 + 0x50, 0, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_0029e01c, arg0 + 0x58, 0, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_0029e024, arg0 + 0x5C, 0, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_0029e030, arg0 + 0x60, 0, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_0029e03c, arg0 + 0x64, 0, 0));
    sp14 = arg0 + 0x68;
    sp8 = &func_0029e048;
    spC = 0xA;
    spE = 0;
    sp10 = arg0;
    sp1C = 0;
    (*(s32 *)((u8 *)(&sp24) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b02c24) + 0x30));
    (*(s32 *)((u8 *)(&sp24) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b02c24 + 0x30)) + 4));
    (*(s32 *)((u8 *)(&sp2C) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b02c24) + 0x38));
    (*(s32 *)((u8 *)(&sp2C) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b02c24 + 0x38)) + 4));
    (*(s32 *)((u8 *)(&sp2C) + 8)) = 0;
    sp38 = 0;
    sp3C = 0;
    insertNode_00319e20(arg1, &sp8);
    insertNode_00319e20(arg1, init_0013c600(&sp8, arg0, &func_0029e058, arg0 + 0x70, 0, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_0029e060, arg0 + 0x80, 0, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_0029e068, arg0 + 0x84, 0, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_0029e070, arg0 + 0x88, 0, 0));
}
