/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_00872e5c(u8 *);
s32 release_00872edc(u8 *);

u16 pop_0053ff8c(u8 *arg0) {
    s32 temp_r0;
    u16 var_r5;

    var_r5 = 0xFFFF;
    if ((s32) (*(s32 *)((u8 *)(arg0) + 0x94)) > 0) {
        lock_00872e5c(arg0);
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x94));
        var_r5 = *(u16 *)((*(s32 *)((u8 *)(arg0) + 0xA0)) + (temp_r0 * 2));
        (*(s32 *)((u8 *)(arg0) + 0x94)) = (s32) (temp_r0 - 1);
        release_00872edc(arg0);
    }
    return var_r5;
}
