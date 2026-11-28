/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a17264();

s32 func_00387714(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x298)) & 2) {
        return 1;
    }
    return func_00a17264() ^ 1;
}
