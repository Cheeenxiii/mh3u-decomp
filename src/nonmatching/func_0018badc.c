/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0018badc(u8 *arg0, u32 arg1) {
    if (*(u32 *)(arg0 + 0x74) > arg1) {
        return *(s32 *)(*(u32 *)(arg0 + 0x80) + arg1 * 4);
    }
    return 0;
}
