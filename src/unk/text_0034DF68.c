#include "types.h"

void disableObjects();
void setState_0051ed50();
void updateFlag();
void func_0034df68(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 > 1) {
        updateFlag(arg0 + 0x278);
        setState_0051ed50(arg0 + 0x278, (s32) (u16) arg1, (s32) (u16) arg2);
        return;
    }
    disableObjects(arg0 + 0x278);
}
