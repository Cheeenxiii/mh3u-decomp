#include "types.h"
#include "game/uAinpc.h"

s32 func_005ae3e0(u8);
s32 func_00629b44(s32, u8);
u8 func_00669588(void *);
extern s32 data_00c409d0;

/* name: updateNpc */
s32 func_0066c298(uAinpc *arg0, u16 *arg1, u16 *arg2) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r5;
    u16 temp_r1;
    u8 var_r4;

    var_r5 = 0;
    var_r0 = func_00629b44(data_00c409d0, (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x87B)));
    if (var_r0 != 0) {
        if (func_00669588(arg0) == 0) {
            var_r4 = 0;
            do {
                temp_r5 = (func_005ae3e0(var_r4) * arg1[var_r4]) + var_r5;
                temp_r0 = func_005ae3e0(var_r4);
                temp_r1 = arg2[var_r4];
                var_r4 += 1;
                var_r5 = (temp_r0 * temp_r1) + temp_r5;
            } while ((u32) var_r4 < 0x56U);
            var_r0 = (*(u16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x2F8)) + var_r5;
            return var_r0;
        }
        return 0;
    }
    return var_r0;
}
