#include "types.h"

s32 cGUIMessageAnalyzer_dtor_00424888(s32 *);
s32 func_00422c74(s32 *, s32);
s32 func_00424738(s32 *, u8 *);

void cGUIInstMessage_vf23(u8 *arg0) {
    s32 sp0[26];

    if ((*(s32 *)((u8 *)(arg0) + 0xDC)) != 0) {
        func_00424738(sp0, arg0);
        func_00422c74(sp0, (*(s32 *)((u8 *)(arg0) + 0xDC)));
        cGUIMessageAnalyzer_dtor_00424888(sp0);
    }
}
