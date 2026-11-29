// armcc build 791, flag set 5, unit nonmatching/func_0032b118.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 cUnit_DTI;
extern s32 data_00d6d7f4;

void func_0032b118(u8 *arg0, s32 arg1) {
    s8 var_ip;
    u8 *var_r1;

    if (arg1 != 0) {
        LD(s32, arg0, 4) = arg1;
        var_ip = 1;
        LD(s8, arg0, 8) = 1;
        if (LD(s32, &data_00d6d7f4, 4) != LD(s32, &cUnit_DTI, 4)) {
            var_r1 = LDP(void, &data_00d6d7f4, 0x10);
            if (var_r1 != NULL) {
loop_3:
                if (LD(s32, var_r1, 4) != LD(s32, &cUnit_DTI, 4)) {
                    var_r1 = LDP(void, var_r1, 0x10);
                    if (var_r1 == NULL) {
                        goto block_5;
                    }
                    goto loop_3;
                }
            } else {
block_5:
                var_ip = 0;
            }
        }
        LD(s8, arg0, 9) = var_ip;
    }
}
