/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 updateState_0054937c();

void func_00391898(u8 *arg0, u8 *arg1, s8 arg2) {
    if (arg1 == NULL) {
        return;
    }
    (*(s8 *)((u8 *)(arg1) + 1)) = arg2;
    (*(s8 *)((u8 *)(arg1) + 2)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x9F1)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x295)) = 2;
    updateState_0054937c();
}
