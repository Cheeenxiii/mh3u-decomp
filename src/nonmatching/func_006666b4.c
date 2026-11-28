/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateNpcPreview */
#include "types.h"

s32 func_0058e1e0(s32, s32);
s32 func_00648b80(u8 *, s32);
s32 func_00659070(u8 *);
u8 func_00669588(void *);
s32 func_0067161c(u8 *);
s32 uAinpcPreview_updateNpcPreview_00648a20(u8 *);
extern s32 data_00c3b978;

s32 func_006666b4(u8 *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;
    u8 *temp_r1;

    var_r4 = arg1;
    if (func_0058e1e0(data_00c3b978, 0) != 0) {
        var_r4 = 0;
    }
    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r4_2 = var_r4 + (*(s32 *)((u8 *)(temp_r1) + 0xD0));
    if (var_r4_2 < 0) {
        var_r4_2 = 0;
    }
    if (var_r4_2 > (*(s32 *)((u8 *)(temp_r1) + 0xD4))) {
        var_r4_2 = (*(s32 *)((u8 *)(temp_r1) + 0xD4));
    }
    if (func_00659070(arg0) != 0) {
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xD0)) = var_r4_2;
    }
    if (func_00669588(arg0) != 0) {
        func_0067161c(arg0);
    }
    if ((var_r4_2 > 0) || ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x14)) == 1) || (func_00648b80(arg0, var_r4_2) != 0)) {
        return 0;
    }
    uAinpcPreview_updateNpcPreview_00648a20(arg0);
    return 1;
}
