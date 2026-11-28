/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b727f0;
extern s32 data_00ca87f8;
extern s32 data_00d8a3d8;

void nDraw_GpuAllocator_dtor(s32 **arg0) {
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r5;

    var_r4 = 0;
    *arg0 = &data_00b727f0;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 4);
        temp_r0 = *(void ***)(temp_r5 + 4);
        if (temp_r0 != NULL) {
            (*(s32 (**)(void **))((u8 *)(*temp_r0) + 4))(temp_r0);
            *(void ***)(temp_r5 + 4) = NULL;
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
    data_00ca87f8 = 0;
    temp_r0_2 = MtDTI_allocator(&data_00d8a3d8);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
