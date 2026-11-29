/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cResource_createProperty(s32, s32);
s32 func_0013c9d8(s32 *, s32, s32 *, s32, s32, s32);
s32 initFromTemplate(s32 *, s32, s32 *, s32, s32, s32);
s32 init_0013c4a4(s32 *, s32, s32 *, s32, s32);
s32 insertNode_00319e20(s32, s32);
extern s32 func_0015ea08;
extern s32 func_0015ea0c;
extern s32 func_0015ea10;
extern s32 func_0015ea1c;
extern s32 func_0015ea24;
extern s32 func_0015ea30;
extern s32 func_0015ea38;

void rTexLayout_createProperty(s32 arg0, s32 arg1) {
    s32 sp8;

    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_0015ea08, 0x19, 4));
    insertNode_00319e20(arg1, initFromTemplate(&sp8, arg0, &func_0015ea10, arg0 + 0x88, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_0015ea0c, 0x1F, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_0015ea1c, 0x19, 4));
    insertNode_00319e20(arg1, func_0013c9d8(&sp8, arg0, &func_0015ea24, arg0 + 0x60, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_0015ea0c, 0x1F, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_0015ea30, 0x19, 4));
    insertNode_00319e20(arg1, func_0013c9d8(&sp8, arg0, &func_0015ea38, arg0 + 0x74, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp8, arg0, &func_0015ea0c, 0x1F, 0));
    cResource_createProperty(arg0, arg1);
}
