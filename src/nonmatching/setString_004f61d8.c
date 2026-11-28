/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 getLength(s32);
s32 strcpy16(s32, s32);
u32 *allocMem(s32);
extern s32 data_00b71108;

u8 *setString_004f61d8(u8 *arg0, u8 *arg1) {
    s32 temp_r2;
    s32 temp_r6;
    u32 *temp_r0;
    u32 temp_r4;
    u32 var_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b71108;
    temp_r6 = (*(s32 *)((u8 *)(arg1) + 4));
    if (temp_r6 == 0) {
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    } else {
        temp_r4 = getLength(temp_r6) + 1;
        temp_r0 = allocMem((temp_r4 * 2) + 4);
        temp_r2 = (s32)(temp_r0 + 4);
        *temp_r0 = temp_r4;
        var_r0 = 0;
        if (temp_r4 > 0U) {
            do {
                var_r0 += 1;
            } while (var_r0 < temp_r4);
        }
        (*(s32 *)((u8 *)(arg0) + 4)) = temp_r2;
        strcpy16(temp_r2, temp_r6);
    }
    return arg0;
}
