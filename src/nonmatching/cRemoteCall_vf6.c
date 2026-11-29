/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0028b69c(s32 *, s32, s32, s32, s32, s32);

s32 *cRemoteCall_vf6(s32 arg0, s32 arg1) {
    s32 sp8;

    (*(s32 *)((u8 *)(&sp8) + 0x100)) = 0x8000;
    func_0028b69c(&sp8, arg1, 0, arg0, 0, 0);
    return &sp8;
}
