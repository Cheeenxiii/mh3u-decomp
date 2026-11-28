/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u16 data_00b0209a;

u8 *findEntryById_00608900(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (data_00b0209a != 0) {
loop_1:
        if (*(&data_00b0209a + (var_r2 * 8)) == arg0) {
            return (u8 *)(&data_00b0209a + (var_r2 * 8));
        }
        var_r2 += 1;
        if (*(&data_00b0209a + (var_r2 * 8)) == 0) {
            return NULL;
        }
        goto loop_1;
    }
    return NULL;
}
