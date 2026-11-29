#include "types.h"

void func_0084c8b8(u8 *self, s32 arg1, s32 arg2);
s32 func_008559a4(u8 *self, s32 arg1);
void func_006e493c(u8 *self, s32 arg1) {
    if (arg1 != 0) {
        return;
    }
    if (func_008559a4(self, 0) == 2) {
        func_0084c8b8(self, 0, 0);
        func_0084c8b8(self, 1, 1);
        func_0084c8b8(self, 2, 2);
        func_0084c8b8(self, 3, 3);
        func_0084c8b8(self, 4, 4);
        func_0084c8b8(self, 5, 5);
    }
}
