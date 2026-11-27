#include "types.h"

s32 func_0045d110(u8 *);
s32 func_00594110(s32);
extern s32 data_00c40728;

void func_0045f4c4(u8 *arg0) {
    func_00594110(data_00c40728);
    func_0045d110(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x240)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x241)) = 0;
}
