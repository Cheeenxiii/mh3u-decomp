#include "types.h"

void uEnemy_vf9(u8 *self);
void func_00708e40(u8 *self) {
    s32 temp_r2_2;
    
    u8 *temp_r2;

    
    temp_r2 = (*(void **)((u8 *)(((u8 *)(self + 0x1C00))) + 0x3C8));
    if (temp_r2 != NULL) {
        temp_r2_2 = (*(s32 *)((u8 *)(temp_r2) + 4)) & 7;
        if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
            (*(void **)((u8 *)(((u8 *)(self + 0x1C00))) + 0x3C8)) = NULL;
        }
    }
    uEnemy_vf9(self);
}
