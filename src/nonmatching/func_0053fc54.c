/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e5dac();

void func_0053fc54(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    if ((*(u8 *)((u8 *)(arg0) + 0x2C)) == 0) {
        return;
    }
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x14));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        (*(void ***)((u8 *)(arg0) + 0x14)) = NULL;
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x2D)) != 0) {
        func_004e5dac();
        (*(u8 *)((u8 *)(arg0) + 0x2D)) = 0U;
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x20));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0_2) + 4))();
        (*(void ***)((u8 *)(arg0) + 0x20)) = NULL;
    }
    (*(u8 *)((u8 *)(arg0) + 0x2C)) = 0U;
}
