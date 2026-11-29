/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00231e04(s32 arg0, s32);
s32 rGUI_copyMemory(s32, s32, s32);

void func_00230c70(s32 arg0, s32 arg1) {
    s32 temp_r1;
    u8 *temp_r0;

    if (arg1 == 0) {
        return;
    }
    func_00231e04(arg0, temp_r1);
    temp_r0 = (u8 *) (arg0 + 0xC000);
    temp_r1 = LD(s32, temp_r0, 0xB60);
    if (temp_r1 < 3) {
        LD(s32, temp_r0, 0xB60) = (s32) (temp_r1 + 1);
    }
    rGUI_copyMemory(arg1 + 4, LD(s32, arg0 + 0xC800, 0x358) + 4, 0x28140);
}
