#include "types.h"

void func_002bf2bc(u8 *self);

/* column step (d-pad left/right) of +0x220, wrapping over the two columns */
void uIDStartMenu_stepColumn(u8 *self, s32 step) {
    s32 col = *(s32 *)(self + 0x220) + step;
    *(s32 *)(self + 0x220) = col;
    if (col > 1)
        *(s32 *)(self + 0x220) = 0;
    else if (col < 0)
        *(s32 *)(self + 0x220) = 1;
    func_002bf2bc(self);
}
