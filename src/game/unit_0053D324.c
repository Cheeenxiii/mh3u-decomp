#include "types.h"

void **func_00105828(s32 *);
s32 func_0053d170(s32 **);
extern s32 data_00b71e88;
extern s32 data_00d92df8;

void func_0053d324(s32 **arg0) {
    void **temp_r0;

    *arg0 = &data_00b71e88;
    func_0053d170(arg0);
    temp_r0 = func_00105828(&data_00d92df8);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
