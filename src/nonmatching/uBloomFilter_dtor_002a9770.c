/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0057a154(u8 *arg0);
void uMultiFilter_dtor_008a3060(s32 **arg0);
extern s32 data_00b51938;

void uBloomFilter_dtor_002a9770(s32 **arg0) {
    u32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    *arg0 = &data_00b51938;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 8);
        if ((*(s32 *)(temp_r5 + 0x38)) != 0) {
            func_0057a154(temp_r5 + 0x38);
            (*(s32 *)(temp_r5 + 0x38)) = 0;
        }
        if ((*(s32 *)(temp_r5 + 0x3C)) != 0) {
            func_0057a154(temp_r5 + 0x3C);
            (*(s32 *)(temp_r5 + 0x3C)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
    uMultiFilter_dtor_008a3060(arg0);
}
