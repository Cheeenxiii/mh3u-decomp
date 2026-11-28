/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003fbcf4();
s32 func_005021d8(s32, s32);

void func_0096d634(u8 *arg0) {
    s32 temp_r0;
    u32 var_r4;

    if ((*(u8 *)((u8 *)(arg0) + 4)) != 1) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xC))(arg0);
        return;
    }
    (*(u8 *)((u8 *)(arg0) + 4)) = 2U;
    var_r4 = 0;
    if ((u32) ((*(s32 *)((u8 *)(arg0) + 0x20C)) & 3) > 0U) {
        do {
            temp_r0 = (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x204));
            if (temp_r0 != 0) {
                func_005021d8(temp_r0, 2);
            }
            var_r4 += 1;
        } while ((u32) ((*(s32 *)((u8 *)(arg0) + 0x20C)) & 3) > var_r4);
    }
    (*(s32 *)((u8 *)(arg0) + 0xF4)) = func_003fbcf4();
}
