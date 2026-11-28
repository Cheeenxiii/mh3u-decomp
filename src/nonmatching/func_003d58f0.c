/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_003d58f0 (._m2c_cc_4). */

s32 func_003d58b0(u8 *);
s32 func_003d5b64(u8 *);

u8 *func_003d58f0(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xA04));
    if (temp_r0 == NULL) {
        return temp_r0;
    }
    func_003d5b64(arg0);
    func_003d58b0(arg0);
    return arg0;
}
