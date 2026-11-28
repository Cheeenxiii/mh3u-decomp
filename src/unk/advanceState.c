/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004fa45c(u8 *, s32, s32 *);

s32 advanceState(u8 *arg0, s32 arg1, s32 *arg2) {
    s32 sp0;
    s32 var_r0;
    u8 *temp_r0;

    (*(void **)((u8 *)(arg0) + 0)) = (u8 *) (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 4));
    (*(s32 *)((u8 *)(arg0) + 0x18)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x18)) + 1);
    sp0 = *arg2;
    var_r0 = func_004fa45c(arg0, arg1, &sp0);
    if (var_r0 == 0) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0));
        if ((*(u8 *)((u8 *)(temp_r0) + 8)) != 0xA) {
            var_r0 = 3;
            /* Duplicate return node #3. Try simplifying control flow for better match */
            return var_r0;
        }
        (*(s32 *)((u8 *)(arg0) + 0x18)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x18)) - 1);
        (*(void **)((u8 *)(arg0) + 0)) = (u8 *) (*(void **)((u8 *)(temp_r0) + 4));
        return 0;
    }
    return var_r0;
}
