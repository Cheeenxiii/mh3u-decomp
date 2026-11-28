/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 MtMap_DTI;
extern s32 data_00b636bc;

void MtMap_createInstance(void) {
    s32 temp_r3;
    s32 var_r2;
    s32 var_r3;
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r0 = MtDTI_allocator(&MtMap_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x80C, 0x10, (*(s32 *)((u8 *)(&MtMap_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        var_r3 = 0;
        var_r2 = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b636bc;
        do {
            temp_r3 = var_r3 + 1;
            var_r2 += 2;
            temp_r4 = temp_r0_2 + (temp_r3 * 4);
            (*(s32 *)((u8 *)((temp_r0_2 + (var_r3 * 4))) + 4)) = 0;
            var_r3 = temp_r3 + 1;
            (*(s32 *)((u8 *)(temp_r4) + 4)) = 0;
        } while (var_r2 < 0x100);
        (*(s32 *)((u8 *)(temp_r0_2) + 0x404)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x808)) = 0;
    }
}
