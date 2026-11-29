/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_007deb04(s32 arg0, s32 arg1);
void func_0097e030(s32 arg0);
void uEm047_vf59(u8 *self) {
    s32 temp_r0;
    u8 *temp_r5;
    u8 *temp_r0_2;

    temp_r5 = self + 0x1000;
    temp_r0 = LD(s32, temp_r5, 0xED0);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, temp_r5, 0xED0) = 0;
    }
    temp_r0_2 = LDP(void, self + 0x1800, 0x248);
    LD(s32, temp_r5, 0xED0) = func_007deb04((s32) (LD(u8, temp_r0_2, 0xDA)), (s32) (LD(u8, temp_r0_2, 0xDB)));
}
