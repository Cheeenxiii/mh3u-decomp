/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0097e030(u8 *);
extern s32 data_00b6d400;

u8 *sAppLoadTask_cResourceElement_dtor_0029f110(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 4));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6d400;
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 0x50));
        if (temp_r1 & 1) {
            goto block_2;
        }
        (*(s32 *)((u8 *)(temp_r0) + 0x50)) = (s8) (temp_r1 | 0x40);
        if ((*(void **)((u8 *)(arg0) + 4)) == NULL) {

        } else {
block_2:
            func_0097e030((*(void **)((u8 *)(arg0) + 4)));
            (*(void **)((u8 *)(arg0) + 4)) = NULL;
        }
    }
    return arg0;
}
