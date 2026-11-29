#include "types.h"
#include "ptr.h"

s32 func_00a33b50(u8 *self, s32 arg1, s32 arg2);
extern P(u8) data_00c1bff8;

s32 func_00853eb8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = LD(s32, LDP(void, arg0 + 0x1800, 0x248), 0xA44);
    if (var_r0 != 0) {
        var_r0 = *(s32 *)((u8 *)var_r0 + arg1 * 4);
        if (var_r0 != 0) {
            var_r0_2 = *(s32 *)((u8 *)var_r0 + arg2 * 4);
            if (var_r0_2 != 0) {
                var_r0_2 = 1;
            }
            return var_r0_2;
        }
    }
    return var_r0;
}

f32 func_00853ee8(s32 arg0) {
    u8 *temp_r0; u8 vv3;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    vv3 = LD(u8, temp_r0, 3); return (LD(f32, (u8 *) func_00a33b50(data_00c1bff8, (s32) vv3, (s32) (LD(u8, temp_r0, 0xA))), 0x7C));
}

void func_00853f18(s32 arg0) {
    LD(s8, LDP(void, arg0 + 0x1800, 0x248), 0x89E) = 0;
}
