/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 addRequest_00336020(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00895770(s32 arg0, s32 arg1);
extern s32 data_00c40738;

void func_0091ac94(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 var_r1;
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, arg0, 0xD5C), 0x3E);
    if ((temp_r0 != 8) && (temp_r0 != 9)) {
        if (arg1 != 0x29) {
            temp_r0_2 = func_00895770(data_00c40738, 0xC);
            if (temp_r0_2 != 0) {
                if (LD(u8, LDP(void, arg0, 0xD5C), 0x3D) == 3) {
                    var_r1 = 0xE;
                } else {
                    var_r1 = 0xB;
                }
                addRequest_00336020(LD(u8, LDP(void, temp_r0_2, 0xD5C), 0x3C) + 0x27, var_r1, (s32) arg0, 2);
            }
        }
    }
}
