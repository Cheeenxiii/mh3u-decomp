/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 init_0013c600(s32 *, s32, s32 *, s32, s32, s32);
s32 func_0013c770(s32 *, s32, s32 *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32);
s32 uLight_vf4();
extern s32 func_003a292c;
extern s32 func_003a293c;

void uInfiniteLight_vf4(s32 arg0, s32 arg1) {
    s32 sp8[14];

    uLight_vf4();
    insertNode_00319e20(arg1, func_0013c770(sp8, arg0, &func_003a292c, arg0 + 0x3C, 0, 0));
    insertNode_00319e20(arg1, init_0013c600(sp8, arg0, &func_003a293c, arg0 + 0xE0, 0, 0));
}
