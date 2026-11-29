#include "types.h"
#include "ptr.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void func_002b5b54(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    if (LD(u8, arg0, 0x500) != arg1) {
        temp_r0 = LDP(u8, arg0, 0x238);
        if (temp_r0 != NULL) {
            uIDCockpitItem_setId(temp_r0, arg1, 0);
            LD(u8, arg0, 0x500) = (u8) arg1;
        }
    }
}
