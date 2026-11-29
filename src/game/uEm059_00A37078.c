#include "types.h"
#include "ptr.h"

s32 func_00a37078(u8 *self, s32 arg1) {
    if (arg1 >= 1) { } else {
        return (LD(s32, self + 0x1000, 0xF60));
    }
    return 0;
}
