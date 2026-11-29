#include "types.h"

s32 MtRandom_next(s32 *);
s32 requestEffect(s32, u8, s32, s32, s32, s32);
extern s32 data_00d8992c;

/* name: setRandomMessage */
void setRandomMessage(u8 *arg0, s32 arg1) {
    s32 var_r2;
    u8 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = arg0 + 0xD60;
    if (temp_r0 != NULL) {
        temp_r0_2 = temp_r0[3];
        if (temp_r0_2 == 0x44) {
            var_r2 = (MtRandom_next(&data_00d8992c) & 3) + 0xE6;
        } else {
            if (temp_r0_2 != 0x45) {
                return;
            }
            var_r2 = ((u32)MtRandom_next(&data_00d8992c) % 3U) + 0xF3;
        }
        requestEffect(*(s32 *)(arg0 + 0x1E64), arg0[0xD62], var_r2,
                      0xF, arg1, -1);
    }
}
