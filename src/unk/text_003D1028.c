#include "types.h"

extern void func_00535fa8(int, int, int);

void func_003d1028(u8 *arg0, s32 arg1) {
    if ((arg1 != 0) && (arg1 != 1) && (arg1 != 2)) {
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0x1EC)) = arg1;
}

void func_003d103c(int param_1)
{
    func_00535fa8(param_1, 5, 1);
}
