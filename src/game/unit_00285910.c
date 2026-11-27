#include "types.h"

s32 func_00107720(s32 **, s32 *, s32, s32);
s32 **func_0022d354();
void func_002858cc(u8 *);
extern s32 data_00b6d12c;
extern s32 func_00285818;

s32 func_00285910(void) {
    s32 **temp_r0;
    s32 temp_r4;

    temp_r0 = func_0022d354();
    *temp_r0 = &data_00b6d12c;
    temp_r4 = func_00107720(temp_r0 + 0xe, &func_00285818, 0x148, 0x64) - 0x38;
    func_002858cc((u8 *)temp_r4);
    return temp_r4;
}
