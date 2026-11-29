#include "types.h"

s32 func_005ae3f4(s32 arg0);
s32 func_00629b44(s32 arg0, s32 arg1);
s32 func_00669588(u8 *arg0);
extern s32 data_00c409d0;

u16 func_0066c330(u8 *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;
    s32 var_r6;

    var_r4 = 0;
    var_r6 = 0;
    var_r0 = func_00629b44(data_00c409d0, (s32) (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x87B)));
    if (var_r0 != 0) {
        if (func_00669588(arg0) != 0) {
            return 0U;
        }
loop_3:
        if (func_005ae3f4(var_r4) < 0) { } else {
            if (arg1 >= func_005ae3f4(var_r4)) {
                var_r6 = var_r4;
            }
            var_r4 = (s32) (u8) (var_r4 + 2);
            goto loop_3;
        }
        var_r0 = (s32) (u16) (func_005ae3f4(var_r6 + 1) + (*(u16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x2FA)));
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return (u16) var_r0;
    }
    return (u16) var_r0;
}
