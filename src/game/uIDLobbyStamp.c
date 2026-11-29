#include "types.h"
#include "ptr.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void func_00303698(u8 *self, s32 arg1) {
    if (arg1 == 1) {
        uIDCockpitItem_setId(LDP(u8, self, 0x1EC), 2, 0);
    }
}
