#include "types.h"
#include "ptr.h"

void func_0014c4bc(u8 *arg0, s32 arg1) {
    if ((LD(u8, arg0, 0xC) != 0) && (arg1 != 0)) {
        LD(s32, arg0, 8) = arg1;
        LD(u8, arg0, 0xC) = 1U;
    }
}
