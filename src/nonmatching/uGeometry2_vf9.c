/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00154aac(s32);
s32 func_00a15c90(s32);

void uGeometry2_vf9(void **arg0) {
    if (func_00a15c90((s32)((u8 *)arg0 + 0x30)) != 0) {
        func_00154aac((s32)((u8 *)arg0 + 0x40));
        return;
    }
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x40))(arg0);
}
