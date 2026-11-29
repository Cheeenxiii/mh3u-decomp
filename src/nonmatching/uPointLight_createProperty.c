/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **func_0013c770(s32 **, s32, s32 *, s32, s32, s32);
s32 **func_0013caf8(s32 **, s32, s32 *, s32 *, s32, s32, s32);
s32 **init_0013c4a4(s32 **, s32, s32 *, s32, s32);
s32 **init_0013c600(s32 **, s32, s32 *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32 **);
s32 uLight_createProperty();
extern s32 data_00b39958;
extern s32 func_00280990;
extern s32 func_0028099c;
extern s32 func_002809a0;
extern s32 func_002809a8;
extern s32 func_002809b0;
extern s32 func_002809c0;
extern s32 func_002809cc;
extern s32 func_002809d8;
extern s32 func_002809e0;
extern s32 func_002809e8;
extern s32 func_002809f4;
extern s32 func_00280a00;
extern s32 func_00280a14;

void uPointLight_createProperty(s32 arg0, s32 arg1) {
    s32 *sp10;
    s16 sp14;
    s16 sp16;
    s32 sp18;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    s32 sp40;
    s32 sp44;

    uLight_createProperty();
    insertNode_00319e20(arg1, func_0013c770(&sp10, arg0, &func_00280990, arg0 + 0x3C, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp10, arg0, &func_002809a0, 0x19, 4));
    insertNode_00319e20(arg1, init_0013c600(&sp10, arg0, &func_002809a8, arg0 + 0xE0, 0, 0));
    sp10 = &func_002809b0;
    sp14 = 2;
    sp16 = 0x10;
    sp1C = arg0 + 0x118;
    sp18 = arg0;
    sp24 = 0;
    (*(s32 *)((u8 *)(&sp2C) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b39958) + 0x38));
    (*(s32 *)((u8 *)(&sp2C) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b39958 + 0x38)) + 4));
    (*(s32 *)((u8 *)(&sp34) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b39958) + 0x40));
    (*(s32 *)((u8 *)(&sp34) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b39958 + 0x40)) + 4));
    (*(s32 *)((u8 *)(&sp34) + 8)) = 0;
    sp40 = 0;
    sp44 = 0;
    insertNode_00319e20(arg1, &sp10);
    sp14 = 0xA;
    sp10 = &func_002809c0;
    sp16 = 0;
    sp1C = arg0 + 0x11C;
    sp18 = arg0;
    sp24 = 0;
    (*(s32 *)((u8 *)(&sp2C) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b39958) + 0x68));
    (*(s32 *)((u8 *)(&sp2C) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b39958 + 0x68)) + 4));
    (*(s32 *)((u8 *)(&sp34) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b39958) + 0x70));
    (*(s32 *)((u8 *)(&sp34) + 4)) = (s32) (*(s32 *)((u8 *)((&data_00b39958 + 0x70)) + 4));
    (*(s32 *)((u8 *)(&sp34) + 8)) = 0;
    sp40 = 0;
    sp44 = 0;
    insertNode_00319e20(arg1, &sp10);
    insertNode_00319e20(arg1, init_0013c4a4(&sp10, arg0, &func_002809cc, 0x19, 4));
    insertNode_00319e20(arg1, func_0013c770(&sp10, arg0, &func_002809d8, arg0 + 0x110, 0, 0));
    insertNode_00319e20(arg1, func_0013c770(&sp10, arg0, &func_002809e0, arg0 + 0x114, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp10, arg0, &func_002809e8, 0x19, 4));
    insertNode_00319e20(arg1, func_0013caf8(&sp10, arg0, &func_00280a00, &func_002809f4, arg0 + 0xD8, 0, 0));
    insertNode_00319e20(arg1, init_0013c600(&sp10, arg0, &func_00280a14, arg0 + 0x100, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp10, arg0, &func_0028099c, 0x1F, 0));
}
