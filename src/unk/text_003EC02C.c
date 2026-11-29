#include "types.h"
#include "ptr.h"

void func_003ec02c(void)
{
}

typedef s32 FnFieldD4(u8 *);
void setVisible_003ec030(u8 *arg0, s8 arg1) {
    s32 (*var_r1)(u8 *);
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0);
    if (arg1 != 0) {
        var_r1 = CALL_FPTR(LD(FPTR(FnFieldD4), temp_r0, 0xD4));
    } else {
        var_r1 = CALL_FPTR(LD(FPTR(FnFieldD4), temp_r0, 0xD8));
    }
    var_r1(arg0);
    LD(s8, arg0, 0x1EC) = arg1;
}
