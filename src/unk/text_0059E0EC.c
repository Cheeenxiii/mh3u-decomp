#include "types.h"

extern void **data_00c406a0;
void func_002d44c8(s32 arg0, s32 arg1);

void func_0059e0ec(void *self, u8 *arg1) {
    (*(s8 *)((u8 *)(arg1) + 0x1E)) = 0xD;
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 2);
}

s32 func_0059e114(s32 arg0, u8 *arg1) {
    struct { s32 a, b; } sp0;
    s32 var_r4;

    var_r4 = 0;
    if ((((*(s32 *)((u8 *)(arg1) + 0xC)) & 0xF) | (*(s32 *)((u8 *)(arg1) + 4))) & 0x20) {
        var_r4 = 2;
        func_002d44c8((s32) (void *)&sp0, 1);
    }
    return var_r4;
}
