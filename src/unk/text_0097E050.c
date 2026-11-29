#include "types.h"
#include "ptr.h"

u8 func_0097e050(u8 *arg0) {
    return (u8) (LD(s32, arg0, 0x50));
}

void func_0097e05c(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0x50) = arg1;
}
