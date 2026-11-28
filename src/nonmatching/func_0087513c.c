/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_009969ac(s32);
extern s32 data_00c9f3a8;

s32 func_0087513c(u8 *arg0) {
    if (((*(u8 *)((u8 *)(arg0) + 0x21)) != 0) && (func_009969ac(data_00c9f3a8) == 1)) {
        return 0;
    }
    return 1;
}
