/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_004fd3b8(s32, s32);
s32 func_00af1acc(u8 *);

void func_00af1c18(void **arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = func_004fd3b8((*(s32 *)((u8 *)(arg1) + 8)), 2);
    if (temp_r0 == NULL) {
        *arg0 = temp_r0;
        return;
    }
    temp_r0_2 = temp_r0 + 8;
    if (temp_r0_2 != NULL) {
        func_00af1acc(temp_r0_2);
    }
    (*(void **)((u8 *)(temp_r0) + 0)) = (u8 *) (*(void **)((u8 *)(arg1) + 0));
    (*(void **)((u8 *)(temp_r0) + 4)) = arg1;
    (*(void **)((u8 *)(arg1) + 0)) = temp_r0;
    (*(void **)((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 4)) = temp_r0;
    *arg0 = temp_r0;
}
