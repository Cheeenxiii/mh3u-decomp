/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_007deb04(u8, u8);
void func_0097e030(s32);

void uEm047_vf59(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r5;
    s32 *temp_r4;

    temp_r4 = (s32 *)(arg0 + 0x1ED0);
    if ((*temp_r4) != 0) {
        func_0097e030(arg0);
        *temp_r4 = 0;
    }
    temp_r5 = (u8 *)(arg0 + 0x1800);
    temp_r0 = (*(u8 **)(temp_r5 + 0x248));
    *temp_r4 = func_007deb04((*(u8 *)(temp_r0 + 0xDA)), (*(u8 *)(temp_r0 + 0xDB)));
}
