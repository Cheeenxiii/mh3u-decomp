/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u16 data_00b02046;

u8 *findEntryById_006089a4(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (data_00b02046 != 0) {
        do {
            if (*(&data_00b02046 + (var_r2 * 6)) == arg0) {
                return (u8 *)(&data_00b02046 + (var_r2 * 6));
            }
            var_r2 += 1;
        } while (*(&data_00b02046 + (var_r2 * 6)) != 0);
    }
    return NULL;
}
