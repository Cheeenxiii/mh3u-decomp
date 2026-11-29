/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **func_0013c770(s32 **, s32, s32 *, s32, s32, s32);
s32 **init_0013c4a4(s32 **, s32, s32 *, s32, s32);
s32 **init_0013c600(s32 **, s32, s32 *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32 **);
s32 uLight_createProperty();
extern s32 data_00b39958;
extern s32 func_002ec0e8;
extern s32 func_002ec0f8;
extern s32 func_002ec100;
extern s32 func_002ec108;
extern s32 func_002ec110;
extern s32 func_002ec120;
extern s32 func_002ec12c;
extern s32 func_002ec138;
extern s32 func_002ec140;

void uCapsuleLight_createProperty(s32 arg0, s32 arg1) {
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

    uLight_createProperty();
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_002ec0e8, arg0 + 0x3C, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_002ec0f8, 0x19, 4));
    insertNode_00319e20(arg1, init_0013c600(&sp8, arg0, &func_002ec100, arg0 + 0xE0, 0, 0));
    insertNode_00319e20(arg1, init_0013c600(&sp8, arg0, &func_002ec108, arg0 + 0xF0, 0, 0));
    spC = 2;
    spE = 0x10;
    sp8 = &func_002ec110;
    sp14 = arg0 + 0x128;
    sp10 = arg0;
    sp1C = 0;
    (*(s32 *)((u8 *)(&sp24) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b39958) + 0x38));
    (*(s32 *)((u8 *)(&sp24) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b39958 + 0x38)) + 4));
    (*(s32 *)((u8 *)(&sp2C) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b39958) + 0x40));
    (*(s32 *)((u8 *)(&sp2C) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b39958 + 0x40)) + 4));
    (*(s32 *)((u8 *)(&sp2C) + 8)) = 0;
    sp38 = 0;
    sp3C = 0;
    insertNode_00319e20(arg1, &sp8);
    spC = 0xA;
    sp8 = &func_002ec120;
    spE = 0;
    sp14 = arg0 + 0x12C;
    sp10 = arg0;
    sp1C = 0;
    (*(s32 *)((u8 *)(&sp24) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b39958) + 0x68));
    (*(s32 *)((u8 *)(&sp24) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b39958 + 0x68)) + 4));
    (*(s32 *)((u8 *)(&sp2C) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b39958) + 0x70));
    (*(s32 *)((u8 *)(&sp2C) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b39958 + 0x70)) + 4));
    (*(s32 *)((u8 *)(&sp2C) + 8)) = 0;
    sp38 = 0;
    sp3C = 0;
    insertNode_00319e20(arg1, &sp8);
    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_002ec12c, 0x19, 4));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_002ec138, arg0 + 0x120, 0, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp8, arg0, &func_002ec140, arg0 + 0x124, 0, 0));
}
