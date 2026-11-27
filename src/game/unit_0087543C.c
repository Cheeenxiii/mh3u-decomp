#include "types.h"

void **func_00105828(s32 *);
s32 func_00508d08(s32 **);
extern s32 data_00b75494;
extern s32 data_00d60740;

void func_0087543c(s32 **arg0) {
    void **temp_r0;

    *arg0 = &data_00b75494;
    func_00508d08(arg0);
    temp_r0 = func_00105828(&data_00d60740);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
