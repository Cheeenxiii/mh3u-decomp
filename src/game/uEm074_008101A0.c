#include "types.h"

void func_00166c10(u8 *self, s32 arg1);
extern u8 *data_00ca8920;

s32 uEm074_vf56(u8 *self) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(self) + 0x1F40));
    if (temp_r1 != -1) {
        func_00166c10(data_00ca8920, temp_r1);
        (*(s32 *)((u8 *)(self) + 0x1F40)) = -1;
    }
    return 1;
}
