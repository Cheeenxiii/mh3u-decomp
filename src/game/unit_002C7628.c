#include "types.h"

s32 func_0010a690();
s32 func_0010a724(u8 *);

void func_002c7628(u8 *arg0) {
    func_0010a690();
    (*(s8 *)((u8 *)(arg0) + 0x95)) = 1;
    func_0010a724(arg0);
}
