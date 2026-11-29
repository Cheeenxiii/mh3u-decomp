#include "types.h"
#include "ptr.h"

void func_003be398(void)
{
}

s32 func_003be39c(u8 *arg0) {
    if (LD(s32, arg0, 0x17C) == 0x10) {
        return 1;
    }
    return 0;
}
