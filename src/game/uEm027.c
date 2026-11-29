#include "types.h"
#include "ptr.h"

s32 func_009979c0(u8 *self, s32 arg1);
extern P(u8) data_00c42f28;

s32 func_00783588(u8 *self) {
    func_009979c0(data_00c42f28, 4);
    return 0;
}

void func_007835a4(u8 *self) {
    LD(s8, self + 0x1C00, 0x26C) = 0;
}
