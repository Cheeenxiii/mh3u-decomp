/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00484a40(u8 *arg0, s32 arg1);

extern u8 * setWhiteColor(void);
u8 *func_00484300(u8 *arg0, s32 arg2) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r1 = LD(s32, arg0, 0x25C);
    if (temp_r1 != 0) {
        if (temp_r1 != 1) {
            return arg0 + 0x17000;
        }
        temp_r0_2 = LDP(u8, arg0, 0x170C0);
        if (temp_r0_2 == NULL) {
            return temp_r0_2;
        }
        return (u8 *) func_00484a40(temp_r0_2, temp_r1);
    }
    temp_r0 = LDP(u8, arg0, 0x170C0);
    if (temp_r0 == NULL) {
        return temp_r0;
    }
    return setWhiteColor();
}
