/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080(u8 *);
s32 release_0022d104(u8 *);
s32 func_0046ca2c(u8 *);

void func_0093954c(u8 *arg0) {
    s32 var_r4;
    void **temp_r0;

    if (((*(s32 *)((u8 *)(arg0) + 0x7C)) == 2) && (func_0046ca2c(arg0 + 0x2C) == 0)) {
        func_0022d080(arg0);
        var_r4 = 0;
        do {
            (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x38))(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < 8);
        temp_r0 = (*(void ***)((u8 *)(arg0) + 0x78));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 0xC))();
        }
        release_0022d104(arg0);
        (*(s32 *)((u8 *)(arg0) + 0x7C)) = 3;
    }
}
