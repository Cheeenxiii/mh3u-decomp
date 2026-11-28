/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00cb6394;

u8 *findEntryById_004fcf50(u32 arg0) {
    s32 temp_r2;
    s32 var_r1;
    s32 var_r3;
    u16 temp_r4;
    u32 temp_r2_2;

    var_r3 = 0x575;
    var_r1 = 0;
    while (var_r3 >= var_r1) {
        temp_r2_2 = var_r3 - var_r1;
        temp_r2 = var_r1 + ((s32) (temp_r2_2 + (temp_r2_2 >> 0x1F)) >> 1);
        temp_r4 = *(&data_00cb6394 + (temp_r2 * 8));
        if (temp_r4 == arg0) {
            return (u8 *)&data_00cb6394 + (temp_r2 * 8);
        }
        if ((u32) temp_r4 >= arg0) {
            var_r3 = temp_r2 - 1;
        } else {
            var_r1 = temp_r2 + 1;
        }
    }
    return NULL;
}
