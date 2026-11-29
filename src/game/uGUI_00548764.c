#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00548764(void *self) { return 0; }


typedef s32 VFn26(void **, s32, s32);
s32 uGUI_vf40(void **arg0, u8 *arg1) {
    VCALL(arg0, 0x26, VFn26)(arg0, LD(s32, arg1, 0xC), 1);
    return 1;
}
