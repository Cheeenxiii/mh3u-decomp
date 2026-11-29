#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_003e3ef0(void *self) { return 1; }
extern void **data_00ca877c;

u8 func_003e3ee0(u8 *self) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)(self) + 4));
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}

s32 func_003e3ef8(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x4)) == 2) {
        return 1;
    }
    return 0;
}

void func_003e3f0c(u8 *self) {
    (*(s32 (**)(void *))((u8 *)(*data_00ca877c) + 0x28))(data_00ca877c);
}

void MtClipboardStream_vf13(void **arg0, s32 arg1, s32 arg2) {
    if ((*(s32 (**)(void *))((u8 *)(*arg0) + 0x18))(arg0) != 0) {
        (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00ca877c) + 0x34))(data_00ca877c, arg1, arg2);
    }
}
