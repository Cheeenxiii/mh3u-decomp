/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0025d734(u8 *arg0) {
    s32 (*var_r1)();
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x118)) & 0xF;
    switch (temp_r1) {
    case 0:
        var_r1 = (*(s32 (**)())((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70));
block_7:
        var_r1();
    default:
        return 0;
    case 1:
        return 1;
    case 2:
        var_r1 = (*(s32 (**)())((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x7C));
        goto block_7;
    }
}
