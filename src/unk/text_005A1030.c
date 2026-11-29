#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_005a1030(void *self) { return 0; }


void func_005a1038(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 8) = (s32) (arg1 | (LD(s32, arg0, 8) & ~1));
}
