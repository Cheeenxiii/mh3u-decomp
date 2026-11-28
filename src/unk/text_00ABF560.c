#include "types.h"

s32 func_0010b740(s32 *);
s32 func_004e4f9c(s32 *);
extern s32 data_00d8c550;

s32 func_00abf560(u8 *arg0, s32 *arg1) {
    func_0010b740(&data_00d8c550);
    *arg1 = (*(s32 *)((u8 *)(arg0) + 0x38));
    func_004e4f9c(&data_00d8c550);
    return 1;
}
