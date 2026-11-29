/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 initData(s32 *, s32, s32 *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32);
extern s32 func_0015d2ac;

void rQuestList_rQuestNo_createProperty(s32 arg0, s32 arg1) {
    s32 sp8[13];

    insertNode_00319e20(arg1, initData(sp8, arg0, &func_0015d2ac, arg0 + 4, 0, 0));
}
