/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroy */
#include "types.h"

void **MtDTI_allocator(s32 *);
void uMultiFilter_dtor_008a3060(s32 **);
void func_0057a154(u8 *);
extern s32 data_00b51938;
extern s32 data_00d8bbb0;

void uBloomFilter_dtor(s32 **arg0) {
    u32 var_r4;
    void **temp_r0;
    u8 *temp_r5;
    s32 **temp_r4;

    var_r4 = 0;
    temp_r4 = arg0;
    *temp_r4 = &data_00b51938;
    do {
        temp_r5 = (u8 *)temp_r4 + (var_r4 * 8);
        if ((*(s32 *)(temp_r5 + 0x38)) != 0) {
            func_0057a154((u8 *)(*(s32 *)(temp_r5 + 0x38)));
            (*(s32 *)(temp_r5 + 0x38)) = 0;
        }
        if ((*(s32 *)(temp_r5 + 0x3C)) != 0) {
            func_0057a154((u8 *)(*(s32 *)(temp_r5 + 0x3C)));
            (*(s32 *)(temp_r5 + 0x3C)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
    uMultiFilter_dtor_008a3060(temp_r4);
    temp_r0 = MtDTI_allocator(&data_00d8bbb0);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (s32)temp_r4);
}
