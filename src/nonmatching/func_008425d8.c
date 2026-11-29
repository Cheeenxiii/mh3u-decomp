/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getJointMatrixOffset */
#include "game/uEm046.h"
#include "types.h"

s32 func_00a33b50(void *self, s32 a, s32 b);
u8 *uCharacter_findJoint(s32, s32, u8);
extern s32 data_00c1bff8;

s32 func_008425d8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r0_2 = *(u8 **)(temp_r4 + 0x248);
    temp_r0_3 = uCharacter_findJoint(arg0, func_00a33b50(&data_00c1bff8, *(u8 *)(temp_r0_2 + 3), *(u8 *)(temp_r0_2 + 0xA)), *(u8 *)(temp_r0_2 + 0xDB));
    if (temp_r0_3 != NULL) {
        temp_r0 = *(s32 *)(temp_r0_3 + 8);
        if (temp_r0 != 0) {
            return temp_r0 + (arg1 * 8);
        }
    }
    return 0;
}
