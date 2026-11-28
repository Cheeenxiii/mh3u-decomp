/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cResource_vf4();
s32 func_0013c9d8(s32 *, s32, s32 *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32);
extern s32 func_003cb7e4;
extern s32 func_003cb7ec;

void rQuestBattleData_vf4(s32 arg0, s32 arg1) {
    s32 sp8;

    cResource_vf4();
    insertNode_00319e20(arg1, func_0013c9d8(&sp8, arg0, &func_003cb7e4, arg0 + 0x60, 0, 0));
    insertNode_00319e20(arg1, func_0013c9d8(&sp8, arg0, &func_003cb7ec, arg0 + 0x74, 0, 0));
}
