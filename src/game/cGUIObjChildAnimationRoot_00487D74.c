#include "types.h"

void sortNodesByPriority(u8 *arg0, f32 farg0);
void func_00487d74(u8 *self, f32 farg0) {
    u8 *temp_r1;

    temp_r1 = (*(u8 **)((u8 *)(self) + 0xDC));
    if ((temp_r1 != NULL) && ((*(s32 *)((u8 *)(self) + 0xD0)) & 1)) {
        sortNodesByPriority(temp_r1, farg0);
    }
}
