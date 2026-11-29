#include "types.h"
#include "ptr.h"

void uEnemy_vf9(u8 *self);
void func_00708e40(u8 *self) {
    s32 temp_r2_2;
    
    u8 *temp_r2;

    
    temp_r2 = LDP(void, (u8 *)(self + 0x1C00), 0x3C8);
    if (temp_r2 != NULL) {
        temp_r2_2 = LD(s32, temp_r2, 4) & 7;
        if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
            LDP(void, (u8 *)(self + 0x1C00), 0x3C8) = NULL;
        }
    }
    uEnemy_vf9(self);
}
