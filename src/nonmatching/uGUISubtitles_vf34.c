/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);

extern u8 * uGUI_vf34(u8 *self);
u8 * uGUISubtitles_vf34(u8 *self) {
    s32 temp_r0;

    temp_r0 = LD(s32, self, 0x174);
    LD(s8, self, 0x860) = 0;
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, self, 0x174) = 0;
    }
    return uGUI_vf34(self);
}
