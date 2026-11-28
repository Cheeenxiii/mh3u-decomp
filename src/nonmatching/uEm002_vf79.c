/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkTargetType */
#include "types.h"

s32 uEnemy_vf79();

s32 uEm002_vf79(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 temp_r1_2;
    u8 *temp_r1;

    var_r0 = uEnemy_vf79();
    switch (arg1) {
    case 0x42:
        temp_r1 = *(u8 **)(arg0 + 0x1800 + 0x248);
        temp_r1_2 = temp_r1[3];
        if (temp_r1_2 == 0x3F || temp_r1_2 == 0x41) {
            var_r0 = 1;
        }
        break;
    case 0x40:
        temp_r1 = *(u8 **)(arg0 + 0x1800 + 0x248);
        temp_r1_2 = temp_r1[3];
        if (temp_r1_2 == 1 || temp_r1_2 == 2) {
            var_r0 = 1;
        }
        break;
    case 0x41:
        temp_r1 = *(u8 **)(arg0 + 0x1800 + 0x248);
        temp_r1_2 = temp_r1[3];
        if (temp_r1_2 == 0x3E || temp_r1_2 == 0x40) {
            var_r0 = 1;
        }
        break;
    }
    return var_r0;
}
