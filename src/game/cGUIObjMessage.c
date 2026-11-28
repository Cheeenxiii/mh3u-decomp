#include "types.h"

s32 cGUIMessageAnalyzer_dtor_00424888(s32 *);
s32 func_00422c74(s32 *, s32);
s32 func_00424660(s32 *, u8 *);

void cGUIObjMessage_vf24(u8 *arg0) {
    s32 sp0[26];

    if (*(s32 *)(arg0 + 0xBC) != 0) {
        func_00424660(sp0, arg0);
        func_00422c74(sp0, *(s32 *)(arg0 + 0xBC));
        cGUIMessageAnalyzer_dtor_00424888(sp0);
    }
}
