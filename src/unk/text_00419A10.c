#include "types.h"

void func_00419a10(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1F8));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
    }
}

void func_00419a2c(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x240));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
    }
}
