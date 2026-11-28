/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0099a130(u8 *arg1) {
    (*(s16 *)((u8 *)(arg1) + 2)) = 0;
    if ((*(u16 *)((u8 *)(arg1) + 0)) == 0) {
        return 0;
    }
    (*(u16 *)((u8 *)(arg1) + 0)) = 0U;
    return 1;
}
