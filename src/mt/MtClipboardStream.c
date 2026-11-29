#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_003e3ef0(void *self) { return 1; }
extern P(void *) data_00ca877c;

u8 func_003e3ee0(u8 *self) {
    u8 var_r0;

    var_r0 = LD(u8, self, 4);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}

s32 func_003e3ef8(u8 *arg0) {
    if (LD(u8, arg0, 0x4) == 2) {
        return 1;
    }
    return 0;
}

typedef s32 VFnA(void *);
void func_003e3f0c(u8 *self) {
    VCALL(data_00ca877c, 0xA, VFnA)(data_00ca877c);
}

typedef s32 VFnD(void **, s32, s32);
void MtClipboardStream_vf13(void **arg0, s32 arg1, s32 arg2) {
    if (VCALL(arg0, 0x6, VFnA)(arg0) != 0) {
        VCALL(data_00ca877c, 0xD, VFnD)(data_00ca877c, arg1, arg2);
    }
}
