/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 sLtSound_DTI;

void release_00970c04(u8 *arg0) {
    u32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r5;

    temp_r0 = MtDTI_allocator(&sLtSound_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x1C)));
    var_r4 = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    do {
        temp_r0_2 = MtDTI_allocator(&sLtSound_DTI);
        temp_r5 = arg0 + (var_r4 * 4);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(temp_r5) + 0x24)));
        temp_r0_3 = MtDTI_allocator(&sLtSound_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, (*(s32 *)((u8 *)(temp_r5) + 0x3C)));
        var_r4 += 1;
        (*(s32 *)((u8 *)(temp_r5) + 0x24)) = 0;
        (*(s32 *)((u8 *)(temp_r5) + 0x3C)) = 0;
    } while (var_r4 < 2U);
}
