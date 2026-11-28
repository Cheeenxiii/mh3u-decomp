#include "types.h"

s32 func_00a44074(u8 *);
s32 func_00abf1bc(s32);

void func_004df6f4(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    func_00abf1bc((*(s32 *)((u8 *)(arg0) + 4)));
    func_00a44074(arg0);
}
