/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00609a0c();

void func_005f842c(u8 *arg1, s16 arg2) {
    (*(s16 *)((u8 *)(arg1) + 0x12)) = arg2;
    func_00609a0c();
    if ((s32) (*(s16 *)((u8 *)(arg1) + 0xC)) >= (s32) (*(s16 *)((u8 *)(arg1) + 0xE))) {
        (*(s16 *)((u8 *)(arg1) + 0xC)) = 0;
    }
}
