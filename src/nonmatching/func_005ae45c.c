/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 init_005aef80();
void func_005ae45c(s32 arg0) {
    LD(f32, init_005aef80(arg0 + 0x2C) - 0x2C, 0x44) = 0.0f;
}
