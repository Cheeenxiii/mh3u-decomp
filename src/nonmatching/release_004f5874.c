/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b710c4;

u8 *release_004f5874(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b710c4;
    temp_r0 = (*(void ***)((u8 *)(arg0) + 8));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 4));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0_2) + 4))();
    }
    temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0xC));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0_3) + 4))();
    }
    return arg0;
}
