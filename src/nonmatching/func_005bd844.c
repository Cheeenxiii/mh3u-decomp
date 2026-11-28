/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005c0754(s32, s32, s32, s32, s32);
s32 findItemSlotIndex(s32);
s32 getSlotIndexById(s32, s32);
extern s32 data_00c409d0;

void func_005bd844(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = findItemSlotIndex(data_00c409d0);
    if (temp_r0 == 0) {
        return;
    }
    func_005c0754(arg0, temp_r0, getSlotIndexById(data_00c409d0, arg1), arg2, arg1);
}
