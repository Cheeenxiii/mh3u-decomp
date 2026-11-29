#include "types.h"

void disableObjects(u8 *self);
void setState_0051ed50();
void updateFlag(u8 *self);
void func_0051e880(s32 arg0, s32 arg1, u32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0xCC);
    if (arg2 > 1U) {
        updateFlag(temp_r0);
        setState_0051ed50(arg0 + 0xCC, arg1, (s32) arg2);
        return;
    }
    disableObjects(temp_r0);
    setState_0051ed50(arg0 + 0xCC, arg1, (s32) arg2);
}
