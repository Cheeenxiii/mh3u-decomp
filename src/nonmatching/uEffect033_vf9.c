/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uEffect033_vf9 (.L1d1834). */

u8 *func_001d0c64();
s32 uEffectCore_vf9();

u8 *uEffect033_vf9(u8 *arg0) {
    uEffectCore_vf9();
    if ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) != 9) {
        return func_001d0c64();
    }
    return arg0;
}
