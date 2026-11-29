#include "types.h"
#include "ptr.h"

s32 func_0062faec(s32, s32);
s32 func_00634028(s32, s32);
extern s32 data_00c409d0;
u8 *func_0099a0ec(s32);
extern s32 data_00c43360;

s32 func_00897bb4(void) {
    s32 var_r0;

    if ((func_0062faec(data_00c409d0, 0) != 0) || (var_r0 = func_00634028(data_00c409d0, 0), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}

s32 func_00897bf0(void) {
    if (LD(u8, func_0099a0ec(data_00c43360), 0x34E) == 2) {
        return 1;
    }
    return 0;
}
