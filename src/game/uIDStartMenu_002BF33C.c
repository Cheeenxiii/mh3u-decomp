// categories cursor (+0x248, 0..3 categories, 4 Back): move and wrap, then the selected entry
// follows (the original falls through into uIDStartMenu_selectCategory).
#include "types.h"

void uIDStartMenu_selectCategory(u8 *self);

void uIDStartMenu_moveCategoryCursor(u8 *self, s32 dir) {
    s32 v = *(s32 *)(self + 0x248) + dir;
    *(s32 *)(self + 0x248) = v;
    if (v > 4) {
        v = 0;
        *(s32 *)(self + 0x248) = v;
    } else if (v < 0) {
        v = 4;
        *(s32 *)(self + 0x248) = v;
    }
    uIDStartMenu_selectCategory(self);
}
