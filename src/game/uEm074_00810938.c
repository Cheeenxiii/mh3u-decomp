#include "types.h"

void func_00166c10(u8 *self, s32 arg1);
extern u8 *data_00ca8920;

void uEm074_vf59(u8 *self) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(self) + 0x1F40));
    if (temp_r1 != -1) {
        func_00166c10(data_00ca8920, temp_r1);
        (*(s32 *)((u8 *)(self) + 0x1F40)) = -1;
    }
}

s32 func_00810968(u8 *self) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((self + 0x1800)) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 0xD) && ((u32) (*(u8 *)((u8 *)(temp_r0) + 0xE0)) <= 5U)) {
        return 1;
    }
    return 0;
}
