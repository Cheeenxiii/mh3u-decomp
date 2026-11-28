/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00999284(s32, s32, u8, s32 *);
extern s32 data_00c43360;

void func_00389f28(u32 arg1, s32 arg4) {
    s32 local[4];

    if (arg1 >= 6U) {
        return;
    }
    local[0] = 0;
    local[1] = 0;
    local[2] = 0;
    local[3] = 1;
    func_00999284(data_00c43360, data_00c43360 + 0x18, (u8) arg1, local);
}
