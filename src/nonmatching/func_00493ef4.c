/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a0fa4c(void);
void func_00493ef4(s32 arg0, u8 *arg1) {

    LD(s32, arg1, 0x4C) = 0;
    if (!((s32)((func_00a0fa4c() & 0x20) == 0))) {
        LD(s32, arg1, 0x4C) = 0x20;
    }
}
