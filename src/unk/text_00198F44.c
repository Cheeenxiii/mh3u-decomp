#include "types.h"
#include "ptr.h"

s32 func_00194c68();
s32 func_00a2ff90(u8 *, s32);
extern s32 data_00ca8598;

void func_00198f44(u8 *arg0, u8 *arg1, u32 arg2) {
    if ((u32) (LD(u32, arg1, 0xF8)) <= arg2) {
        LD(s32, arg0, 0) = (s32) (LD(s32, &data_00ca8598, 0));
        LD(s32, arg0, 4) = (s32) (LD(s32, &data_00ca8598, 4));
        return;
    }
    func_00a2ff90(arg0, func_00194c68(arg1, arg2));
}
