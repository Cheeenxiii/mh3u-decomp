#include "types.h"

s32 uBaseModel_vf9(u8 *);
s32 func_009bcfd8(u8 *, u8 *, s32);

void uPop_vf9(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD60));
    if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 1)) != 0)) {
        temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
        if (temp_r0_2 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                (*(void **)((u8 *)(arg0) + 0xD5C)) = NULL;
            } else {
                func_009bcfd8(temp_r0_2, arg0, 0);
            }
        }
        uBaseModel_vf9(arg0);
    }
}
