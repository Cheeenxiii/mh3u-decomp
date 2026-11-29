/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 init_005aef80(s32);

void func_009c0970(s32 arg0) {
    LD(f32, init_005aef80(init_005aef80(init_005aef80(arg0 + 4) + 0x10) + 0xC) - 0x20, 0x3C) = 0.0f;
}
