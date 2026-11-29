#include "types.h"
#include "ptr.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void reset_00947ce0();

void func_00945c2c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        reset_00947ce0(arg0 + (var_r4 * 0xB4) + 0x7400 + 0x74);
        var_r4 += 1;
    } while (var_r4 < 8);
    rGUI_zeroMemory(arg0 + 0x7000 + 0x190, 0x284);
    LD(s32, arg0 + 0x7800, 0x21C) = 0;
}

void func_00945c80(void) {

}
