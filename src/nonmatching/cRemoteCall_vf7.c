/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0028b948(s32 *, s32, s32, s32, s32);

s32 *cRemoteCall_vf7(s32 arg0, s32 arg1) {
    s32 sp4;

    (*(s32 *)((u8 *)(&sp4) + 0x100)) = 0x8000;
    func_0028b948(&sp4, arg1, 0, arg0, 0);
    return &sp4;
}
