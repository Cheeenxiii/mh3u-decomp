#include "types.h"

s32 func_008559a4(u8 *self, s32 arg1);
s32 func_006fcd18(u8 *self, s32 arg1) {
    if ((arg1 == 1) && !(func_008559a4(self, 1) & 1)) {
        return 1;
    }
    return 0;
}
