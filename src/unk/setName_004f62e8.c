/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 *allocMem(s32);
s32 callDeleteFunc(s32);
s32 getLength(u16 *arg0);
s32 strcpy16(s32, s32);

/* name: setName */
u8 *setName_004f62e8(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    u32 *temp_r0_2;
    u32 temp_r4;
    u32 var_r0;

    temp_r0 = *(s32 *)(arg0 + 4);
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            callDeleteFunc(temp_r0 - 4);
        }
        if (arg1 == 0) {
            *(s32 *)(arg0 + 4) = 0;
        } else {
            temp_r4 = getLength((u16 *)arg1) + 1;
            temp_r0_2 = allocMem((temp_r4 * 2) + 4);
            temp_r2 = (s32)temp_r0_2 + 4;
            *temp_r0_2 = temp_r4;
            var_r0 = 0;
            while (var_r0 < temp_r4) {
                var_r0 += 1;
            }
            *(s32 *)(arg0 + 4) = temp_r2;
            strcpy16(temp_r2, arg1);
        }
    }
    return arg0;
}
