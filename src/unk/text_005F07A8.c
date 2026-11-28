#include "types.h"

s32 func_005dba9c(s32, u8 *, s32, s32);
s32 func_00609a0c(s32, u8 *);

void func_005f07a8(s32 arg0, u8 *arg1, s32 arg2) {
    func_005dba9c(arg0, arg1, arg2, 0);
    func_00609a0c(arg0, arg1);
    if ((s32) (*(s16 *)((u8 *)(arg1) + 0xC)) >= (s32) (*(s16 *)((u8 *)(arg1) + 0xE))) {
        (*(s16 *)((u8 *)(arg1) + 0xC)) = 0;
    }
}
