#include "types.h"

s32 func_00872e5c();
s32 func_00872edc(u8 *);

s32 func_00884cd8(u8 *arg0) {
    s32 temp_r5;

    func_00872e5c();
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x134));
    (*(s32 *)((u8 *)(arg0) + 0x134)) = (s32) (temp_r5 + 1);
    func_00872edc(arg0);
    return temp_r5;
}
