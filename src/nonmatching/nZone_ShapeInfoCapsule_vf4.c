/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **func_0013c770(s32 **, s32, s32 *, s32, s32, s32);
s32 **init_0013c4a4(s32 **, s32, s32 *, s32, s32);
s32 **init_0013c600(s32 **, s32, s32 *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32 **);
s32 nZone_ShapeInfoBase_vf4();
extern s32 data_00b35d58;
extern s32 data_00b35d60;
extern s32 func_0058ab74;
extern s32 func_0058ab7c;
extern s32 func_0058ab88;
extern s32 func_0058ab94;
extern s32 func_0058ab9c;
extern s32 func_0058aba0;
extern s32 func_0058abac;

void nZone_ShapeInfoCapsule_vf4(s32 arg0, s32 arg1) {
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

    nZone_ShapeInfoBase_vf4();
    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_0058ab74, 0x19, 4));
    insertNode_00319e20(arg1, init_0013c600(&sp8, arg0, &func_0058ab7c, arg0 + 8, 2, 0));
    insertNode_00319e20(arg1, init_0013c600(&sp8, arg0, &func_0058ab88, arg0 + 0x18, 2, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_0058ab94, arg0 + 0x28, 2, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_0058ab9c, 0x1F, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_0058aba0, 0x19, 0));
    spC = 0x2E;
    sp8 = &func_0058abac;
    spE = 0;
    sp14 = arg0 + 8;
    sp10 = arg0;
    sp1C = 0;
    (*(s32 *)((u8 *)(&sp24) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b35d58) + 0));
    (*(s32 *)((u8 *)(&sp24) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00b35d58) + 4));
    (*(s32 *)((u8 *)(&sp2C) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b35d60) + 0));
    (*(s32 *)((u8 *)(&sp2C) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00b35d60) + 4));
    (*(s32 *)((u8 *)(&sp2C) + 8)) = 0;
    sp38 = 0;
    sp3C = 0;
    insertNode_00319e20(arg1, &sp8);
    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_0058ab9c, 0x1F, 0));
}
