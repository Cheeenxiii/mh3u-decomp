#include "types.h"

s32 func_0010b740(u8 *);
s32 func_004e4f9c(u8 *);

u8 func_009969ac(u8 *arg0) {
    u8 temp_r5;

    func_0010b740(arg0 + 0x168);
    temp_r5 = (*(u8 *)((u8 *)(arg0) + 0x148));
    func_004e4f9c(arg0 + 0x168);
    return temp_r5;
}
