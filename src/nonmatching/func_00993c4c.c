/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_009fed00(s32);
extern s32 func_00993cb0;
extern s32 func_00993cb8;
extern s32 func_00993cbc;
extern s32 func_00993cc0;

s32 func_00993c4c(s32 arg1, u8 *arg2) {
    void **temp_r0;

    temp_r0 = func_009fed00(arg1);
    *(s32 **)(arg2 + 8) = &func_00993cb8;
    *(s32 **)(arg2 + 0) = &func_00993cb0;
    if (temp_r0 != 0) {
        *(s32 **)(arg2 + 4) = *(s32 **)(*(u8 **)((u8 *)(*temp_r0) + 0x14) + 4);
        *(void ***)(arg2 + 0xc) = temp_r0 + 8;
    } else {
        *(s32 **)(arg2 + 4) = &func_00993cc0;
        *(s32 **)(arg2 + 8) = &func_00993cbc;
    }
    return 2;
}
