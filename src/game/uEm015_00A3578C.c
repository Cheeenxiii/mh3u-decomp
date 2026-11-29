#include "types.h"
#include "ptr.h"

s32 func_00a3578c(u8 *self, s32 arg1) {
    if (arg1 >= 1) { } else {
        return (LD(s32, self + 0x1C00, 0x3C8));
    }
    return 0;
}
