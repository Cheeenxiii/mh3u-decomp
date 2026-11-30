/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 nDraw_Resource_release();
s32 func_0097e030();
s32 uMultiFilter_dtor_008a3060(u8 *);
extern s32 data_00b5baf8;
extern s32 data_00d8c3f0;

void uRadialBlurFilter_dtor(u8 *arg0) {
    s32 temp_r4;
    u32 var_r4;
    void **temp_r0;
    u8 *temp_r6;

    var_r4 = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b5baf8;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        if ((*(s32 *)((u8 *)(temp_r6) + 0x38)) != 0) {
            nDraw_Resource_release();
            (*(s32 *)((u8 *)(temp_r6) + 0x38)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
    if ((*(s32 *)((u8 *)(arg0) + 0x80)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
    }
    temp_r4 = uMultiFilter_dtor_008a3060(arg0);
    temp_r0 = MtDTI_allocator(&data_00d8c3f0);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
