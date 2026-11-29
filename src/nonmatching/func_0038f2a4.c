/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleCustomPanelInput */
#include "game/uIDPanelCustom.h"
#include "types.h"

s32 func_00389d4c(u8 *arg0);
u32 func_0051d214(void);
u8 func_0057c094(u8, s32, s32, s32, s32, s32, u32 *);

void func_0038f2a4(uIDPanelCustom *this, u8 *arg1, s32 arg2, s32 *arg3, u8 *arg4, u8 *arg5) {
    s32 temp_r0;
    u8 temp_r0_2;

    if (arg3 == NULL) {
        return;
    }
    if ((arg4 != NULL) && (arg5 != NULL)) {
        temp_r0 = func_00389d4c((u8 *)this);
        if (temp_r0 == 0x133) {
            arg1[3] = 0;
            *arg3 = 1;
        } else if (temp_r0 == 0x14c) {
            arg1[3] = 1;
            *arg3 = 2;
        } else if (temp_r0 == 0x14d) {
            arg1[3] = 2;
            *arg3 = 3;
            return;
        } else {
            if ((*arg3 == 0) && (func_0051d214() == 0)) {
                if (arg2 & 3) {
                    temp_r0_2 = func_0057c094(arg1[3], 3, arg2, 1, 2, -1, NULL);
                    arg1[3] = temp_r0_2;
                    *arg3 = temp_r0_2 + 1;
                } else if (arg2 & 0x10) {
                    *arg4 = 1;
                } else {
                    if (arg2 & 0x20) {
                        *arg5 = 1;
                    }
                    return;
                }
            }
        }
    }
}
