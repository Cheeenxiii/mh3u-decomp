/* name: updateState */
#include "types.h"
#include "ptr.h"

s32 uShell_vf9();

typedef s32 VFn10(u8 *);
void uShell056_vf9(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r0_3;

    uShell_vf9();
    temp_r1 = LDP(void, arg0, 0x30);
    temp_r0 = LDP(void, temp_r1, 0x10);
    if (temp_r0 != NULL) {
        if (((LD(s32, temp_r0, 4) & 7) != 2) && ((LD(s32, temp_r0, 4) & 7) != 1)) {
            LDP(void, temp_r1, 0x10) = NULL;
            VCALL(arg0, 0x10, VFn10)(arg0);
            return;
        }
        temp_r0_3 = LDP(void, arg0, 0x42C);
        if (temp_r0_3 != NULL) {
            if (((LD(s32, temp_r0_3, 4) & 7) != 2) && ((LD(s32, temp_r0_3, 4) & 7) != 1)) {
                LDP(void, arg0, 0x42C) = NULL;
                VCALL(arg0, 0x10, VFn10)(arg0);
                return;
            }
            return;
        }
        return;
    }
    VCALL(arg0, 0x10, VFn10)(arg0);
}
