/* Not matching yet: equivalent code, a few instructions differ. */
/* name: registerResources */
#include "types.h"
#include "game/uAmbientLight.h"

s32 func_0013c770(s32 *, s32, s32 *, s32 *, s32, s32);
s32 func_0013caf8(s32 *, s32, s32 *, s32 *, s32 *, s32, s32);
s32 init_0013c4a4(s32 *, s32, s32 *, s32, s32);
s32 insertNode_00319e20(s32, s32);
s32 uLight_createProperty();
extern s32 func_002ea9e0;
extern s32 func_002ea9ec;
extern s32 func_002eaa00;
extern s32 func_002eaa10;
extern s32 func_002eaa20;

void uAmbientLight_createProperty(s32 arg0, s32 arg1) {
    s32 sp10[14];

    uLight_createProperty();
    insertNode_00319e20(arg1, func_0013caf8(sp10, arg0, &func_002ea9ec, &func_002ea9e0, (s32 *)(arg0 + 0xE4), 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4(sp10, arg0, &func_002eaa00, 0x19, 4));
    insertNode_00319e20(arg1, func_0013c770(sp10, arg0, &func_002eaa10, (s32 *)(arg0 + 0xDC), 0, 0));
    insertNode_00319e20(arg1, func_0013c770(sp10, arg0, &func_002eaa20, (s32 *)(arg0 + 0xE0), 0, 0));
}
