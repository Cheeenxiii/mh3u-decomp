/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMotion */
#include "types.h"
#include "game/uPlayer.h"

s32 func_008a65d0();

s32 func_001991d8(u8 *arg0) {
    s32 temp_r4;

    temp_r4 = (*(s32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x2EC))) + 8));
    func_008a65d0(arg0);
    return temp_r4;
}
