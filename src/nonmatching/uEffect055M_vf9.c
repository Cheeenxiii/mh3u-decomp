/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uEffect055M_vf9 (.L263bec). */

u8 *func_002639d0(u8 *);
s32 uEffectCore_vf9();

u8 *uEffect055M_vf9(u8 *arg0) {
    s32 temp_r0;

    uEffectCore_vf9();
    temp_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8));
    if (temp_r0 != 8) {
        if (temp_r0 != 9) {
            return (*(u8 *(**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
        }
        return arg0;
    }
    return func_002639d0(arg0);
}
