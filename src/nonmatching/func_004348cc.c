/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isInArea_00976f88();

s32 func_004348cc(u8 *arg0) {
    if (((*(s32 *)((u8 *)(arg0) + 0x280)) == 0xB) && (isInArea_00976f88() != 0)) {
        return 1;
    }
    return 0;
}
