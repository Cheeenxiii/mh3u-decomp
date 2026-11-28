/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b6b5b4;
extern s32 data_00d93f78;
extern s32 data_00d93f98;

s32 **nCollision_cScrCollisionMoveMatrix_dtor_0014bfbc(s32 **arg0) {
    s32 *temp_r7;
    s32 *temp_r7_2;
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r5;

    var_r4 = 0;
    *arg0 = &data_00b6b5b4;
    do {
        if (*((u8 *)arg0 + var_r4 + 4) != 0) {
            temp_r5 = (u8 *)((s32 *)arg0 + var_r4);
            temp_r7 = (*(s32 **)((u8 *)(temp_r5) + 0xC));
            temp_r0 = MtDTI_allocator(&data_00d93f78);
            (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r7);
            temp_r7_2 = (*(s32 **)((u8 *)(temp_r5) + 0x18));
            temp_r0_2 = MtDTI_allocator(&data_00d93f78);
            (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r7_2);
            (*(s32 **)((u8 *)(temp_r5) + 0xC)) = &data_00d93f98;
            (*(s32 **)((u8 *)(temp_r5) + 0x18)) = &data_00d93f98;
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
    return arg0;
}
