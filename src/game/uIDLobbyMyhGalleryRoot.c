#include "types.h"
#include "ptr.h"

s32 func_00564810(void **, s32);
s32 func_00a2e6d8();

typedef s32 VFn35(void **);
void uIDLobbyMyhGalleryRoot_vf59(u8 *arg0) {
    s32 temp_r0;
    void **temp_r0_2;

    if ((LDP(void *, arg0, 0x1EC) != NULL) && (func_00a2e6d8() == 0)) {
        LDP(void *, arg0, 0x1EC) = NULL;
    }
    if ((LD(s32, arg0, 0x1F0) != 0) && (func_00a2e6d8() == 0)) {
        LD(s32, arg0, 0x1F0) = 0;
    }
    if (LD(u8, arg0, 0x1E7) == 0) {
        return;
    }
    temp_r0 = LD(s32, arg0, 0x1E8);
    LD(s32, arg0, 0x1E8) = (s32) (temp_r0 - 1);
    if (temp_r0 >= 0) {
        return;
    }
    if (LD(u8, arg0, 0x1E5) == 0) {
        temp_r0_2 = LDP(void *, arg0, 0x1EC);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x35, VFn35)(temp_r0_2);
            func_00564810(LDP(void *, arg0, 0x1EC), 1);
        }
    }
    LD(u8, arg0, 0x1E7) = 0U;
    LD(s32, arg0, 0x1E8) = 0;
}
