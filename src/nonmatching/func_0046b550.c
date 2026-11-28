/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003e52ec(s32, s32);
s32 func_00a2dd50(u8 *, s32, s32);

void func_0046b550(u8 *arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_00a2dd50(arg0, 0xA, 1);
    var_r1 = (*(s32 *)((u8 *)(arg0) + 0x1EC));
    switch (var_r1) {
    case 0:
        var_r1 = 1;
        func_003e52ec(temp_r0, var_r1);
        return;
    case 1:
        /* Duplicate return node #5. Try simplifying control flow for better match */
        func_003e52ec(temp_r0, var_r1);
        return;
    }
}
