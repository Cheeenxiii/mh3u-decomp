/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002c9bc0(s32, u8 *, s32 *);

s32 func_00238680(s32 arg0, u8 *arg1) {
    s32 sp0;

    if ((*(s32 *)((u8 *)(arg1) + 0x78)) != 0) {
        return 0;
    }
    (*(s32 (**)(u8 *, s32, s32, s32))((u8 *)((*(void **)((u8 *)(arg1) + 0))) + 0x28))(arg1, 0x800A0003, 1, 0x80000000);
    (*(s32 (**)(u8 *, s32 *))((u8 *)((*(void **)((u8 *)(arg1) + 0))) + 0x1C))(arg1, &sp0);
    func_002c9bc0(arg0, arg1, &sp0);
    return -1;
}
