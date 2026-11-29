/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 formatString_00422580(s32, s32 *, s32);
s32 strlen_00105564(s32 *);
extern s32 func_009569ec;
extern s32 func_009569f0;

u8 sGUIMH3G_vf16(u8 *arg0, s32 arg1, u32 arg3) {
    s32 sp0;
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)(arg0) + 0xC4));
    if (var_r0 != 0) {
        if ((arg3 >= 0x7AU) && ((u32) (arg3 - 0xC0) >= 0x1F0U)) {
            if (((u32) ((arg3 - 0x300) - 0x91) > 0x182U) && ((u32) ((arg3 - 0xFF00) - 0x61) > 0x3EU)) {
                sp0 = func_009569f0;
                formatString_00422580(arg1, &sp0, strlen_00105564(&sp0));
            } else {
                goto block_8;
            }
        } else {
block_8:
            sp0 = func_009569ec;
            formatString_00422580(arg1, &sp0, strlen_00105564(&sp0));
        }
        var_r0 = 1;
    }
    return var_r0;
}
