#include "types.h"
#include "ptr.h"

s32 func_0015d430(u8 *arg0);

void func_001f568c(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x34) = farg0;
}

void func_001f5694(u8 *arg0, u32 arg1) {
    s32 temp_r0_2;
    u32 temp_r1;
    u32 var_r4;
    u8 *temp_r0;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x50));
    var_r4 = arg1;
    if (temp_r0 != NULL) {
        temp_r0_2 = func_0015d430(temp_r0);
        if (temp_r0_2 != 0) {
            temp_r1 = (*(u32 *)((u8 *)(temp_r0_2) + 0));
            if (var_r4 >= (u32) (temp_r1 >> 0x10)) {
                var_r4 = (temp_r1 >> 0x10) - 1;
            }
            (*(f32 *)((u8 *)(arg0) + 0x34)) = (f32) (*(s32 *)((*(s32 *)((u8 *)(temp_r0_2) + 0x10)) + (var_r4 * 4)) & ~0xFF000000);
        }
    }
}
