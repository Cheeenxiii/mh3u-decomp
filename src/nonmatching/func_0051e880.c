/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 updateFlag();
s32 disableObjects();
s32 setState_0051ed50(s32, s32, u32);

void func_0051e880(s32 arg0, s32 arg1, u32 arg2) {
    if (arg2 > 1U) {
        updateFlag();
        setState_0051ed50(arg0 + 0xCC, arg1, arg2);
        return;
    }
    disableObjects();
    setState_0051ed50(arg0 + 0xCC, arg1, arg2);
}
