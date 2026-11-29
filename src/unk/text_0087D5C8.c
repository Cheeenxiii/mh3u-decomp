#include "types.h"

void ** MtDTI_allocator(u8 *arg0);
extern u8 rGrass2_DTI;

u8 *release_0087d5c8(u8 *arg0) {
    s32 temp_r5;
    void **temp_r0_2;
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x5C8));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 4))(temp_r0);
        (*(void ***)((u8 *)(arg0) + 0x5C8)) = NULL;
    }
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x30));
    if (temp_r5 != 0) {
        temp_r0_2 = MtDTI_allocator(&rGrass2_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r5);
        (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
    }
    return arg0;
}
