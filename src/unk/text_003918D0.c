#include "types.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0);
void func_003918d0(u8 *arg0, u8 *arg1, s8 arg2) {
    if (arg1 != NULL) {
        (*(s8 *)((u8 *)(arg1) + 2)) = arg2;
        (*(s8 *)((u8 *)(arg0) + 0x295)) = 2;
        updateState_0054937c(arg0, 0.0f);
    }
}
