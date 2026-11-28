/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004dfa04(void);
s32 func_004dfc7c(s32, s32 *);
extern s32 data_00caa52c;

s32 func_004df814(void) {
    s32 sp0;
    s32 var_r0;

    if ((*(s32 *)((u8 *)(&data_00caa52c) + 4)) != 0 || (var_r0 = func_004dfa04(), var_r0 != 0)) {
        sp0 = 0;
        func_004dfc7c(0, &sp0);
        var_r0 = sp0;
    }
    return var_r0;
}
