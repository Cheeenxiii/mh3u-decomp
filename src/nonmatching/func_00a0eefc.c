/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00a0eefc(u8 *arg0) {
    if ((*(s32 *)(arg0 + 0x70)) & 0x10) {
        return arg0 + 0x10;
    }
    if (*(s32 *)(arg0 + 0x88) == 0) {
        return arg0 + 0x10;
    }
    arg0 = func_00a0eefc(arg0);
    return arg0 + 0x10;
}
