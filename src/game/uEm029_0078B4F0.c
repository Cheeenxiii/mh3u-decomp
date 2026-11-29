#include "types.h"

s32 func_008559a4(u8 *self, s32 arg1);
s32 func_0078b4f4(u8 *self, s32 arg1) {
    if ((arg1 == 0) && !(func_008559a4(self, 0) & 1)) {
        return 1;
    }
    return 0;
}
