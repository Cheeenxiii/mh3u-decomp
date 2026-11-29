#include "types.h"
#include "ptr.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
extern s32 data_00caa1dc;
extern s32 data_00caa1e0;
extern s32 data_00d8c560;

void func_00ac0480(void) {
    s32 temp_r0;
    u8 *temp_r4;

    temp_r4 = LDP(void, &data_00d8c560, 0x9C);
    if (temp_r4 != NULL) {
        if ((LD(s32, temp_r4, 4) == 0) && (LD(s32, temp_r4, 0x18) == 0)) {
            return;
        }
        rGUI_zeroMemory(LD(s32, temp_r4, 0x18), LD(s32, temp_r4, 0x20) * 0x1C);
        LD(s32, temp_r4, 0xC) = 0;
        LD(s32, temp_r4, 0x10) = 0;
        LD(s32, temp_r4, 0x20) = 0;
        LD(s32, temp_r4, 0x28) = 0;
        LD(s32, temp_r4, 0x14) = 0;
        LD(s32, temp_r4, 0x24) = 0;
        temp_r0 = LD(s32, temp_r4, 4);
        data_00caa1dc = temp_r0;
        data_00caa1e0 = temp_r0 + LD(s32, temp_r4, 8);
    }
}
