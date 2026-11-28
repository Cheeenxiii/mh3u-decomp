/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

f32 func_00884cb4(u8 *arg0) {
    if (*(u8 *)(arg0 + 0x2C) != 0) {
        return *(f32 *)(arg0 + 0x28);
    }
    return *(f32 *)(*(u8 **)0x884cd8 + 0x2C);
}
