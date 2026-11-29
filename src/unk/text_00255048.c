#include "types.h"
#include "ptr.h"

s32 func_0097e030();

void release_00255048(u8 *arg0) {
    u32 var_r4;
    u8 *temp_r6;

    LD(s32, arg0, 0) = 0;
    var_r4 = 0;
    LD(s32, arg0, 4) = 0;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        if (LD(s32, temp_r6, 8) != 0) {
            func_0097e030();
            LD(s32, temp_r6, 8) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
    if (LD(s32, arg0, 0x14) != 0) {
        func_0097e030();
        LD(s32, arg0, 0x14) = 0;
    }
    if (LD(s32, arg0, 0x18) != 0) {
        func_0097e030();
        LD(s32, arg0, 0x18) = 0;
    }
    if (LD(s32, arg0, 0x1C) != 0) {
        func_0097e030();
        LD(s32, arg0, 0x1C) = 0;
    }
    if (LD(s32, arg0, 0x20) != 0) {
        func_0097e030();
        LD(s32, arg0, 0x20) = 0;
    }
    if (LD(s32, arg0, 0x24) != 0) {
        func_0097e030();
        LD(s32, arg0, 0x24) = 0;
    }
    if (LD(s32, arg0, 0x28) != 0) {
        func_0097e030();
        LD(s32, arg0, 0x28) = 0;
    }
}
