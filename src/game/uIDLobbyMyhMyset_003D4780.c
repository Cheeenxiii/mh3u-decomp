#include "types.h"

void uID_vf54(u8 *self);
void func_003d4780(u8 *self) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(self) + 0x1E8));
    if (temp_r1 != NULL) {
        (*(s32 *)((u8 *)(temp_r1) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r1) + 4)) & ~0x4000);
    }
    uID_vf54(self);
}
