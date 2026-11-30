// categories cursor (+0x248, 0..3 categories, 4 Back): move and wrap, then the selected entry
// follows (the original falls through into func_002bf368).
#include "types.h"

void func_002bf368(u8 *self);

void func_002bf33c(u8 *self, s32 dir) {
    s32 v = *(s32 *)(self + 0x248) + dir;
    *(s32 *)(self + 0x248) = v;
    if (v > 4) {
        v = 0;
        *(s32 *)(self + 0x248) = v;
    } else if (v < 0) {
        v = 4;
        *(s32 *)(self + 0x248) = v;
    }
    func_002bf368(self);
}
