#include "types.h"

s32 func_0010b740(s32);
s32 func_004e4f9c(u8 *);

s32 func_00995414(u8 *arg0) {
    s32 temp_r5;

    func_0010b740((s32)(arg0 + 0x168));
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x14C));
    func_004e4f9c(arg0 + 0x168);
    return temp_r5;
}
