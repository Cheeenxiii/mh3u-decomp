#include "types.h"

void setFlagBit(u8 *self, s32 arg1, s32 arg2);
void func_007c1f84(u8 *self) {
    s32 var_r1;
    u8 *temp_r2;

    temp_r2 = (*(void **)((u8 *)(self) + 0x1A48));
    var_r1 = 0;
    if ((*(u8 *)((u8 *)(temp_r2) + 0x147)) != 0) {
        var_r1 = 1;
    }
    if ((*(u8 *)((u8 *)(temp_r2) + 3)) == 0x2A) {
        if (var_r1 != 0) {
            setFlagBit(self, 2, 1);
            return;
        }
        setFlagBit(self, 2, 0);
    }
}
