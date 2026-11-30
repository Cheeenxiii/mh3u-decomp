#include "types.h"
#include "ptr.h"

void uIDStartMenu_setHighlightRow(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = LD(s32, arg0, 0x26C);
    if ((temp_r1 != 0) && (temp_r1 != 1) && (temp_r1 != 2)) {
        return;
    }
    LD(s32, arg0, 0x268) = temp_r1;
}
