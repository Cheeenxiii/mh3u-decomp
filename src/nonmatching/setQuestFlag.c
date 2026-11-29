/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void setQuestFlag(s32 arg0, s32 arg1) {
    s32 var_ip;
    s32 var_r3;
    u8 *temp_r2;
    u8 *temp_r2_2;

    var_r3 = 0;
    var_ip = 6;
    do {
        temp_r2 = (u8 *) (arg0 + (var_r3 * 0x28));
        if (LD(s16, temp_r2, 0x3F6C) == arg1) {
            temp_r2_2 = temp_r2 + 0x3C00;
            LD(s32, temp_r2_2, 0x364) = (s32) ((LD(s32, temp_r2_2, 0x364) & ~2) | 0x20);
        }
        var_ip -= 1;
        var_r3 += 1;
    } while (var_ip != 0);
}
