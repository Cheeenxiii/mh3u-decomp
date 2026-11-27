#include "types.h"

void **func_00105828(s32 *);
s32 func_0019b6fc(s32 **);
s32 func_0088daa8(s32, s32 **);
extern s32 data_00b6a21c;
extern s32 data_00beb6d0;
extern s32 data_00d5a020;

void func_009bdbe0(s32 **arg0) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = &data_00b6a21c;
    func_0088daa8(data_00beb6d0, arg0);
    temp_r4 = func_0019b6fc(arg0);
    temp_r0 = func_00105828(&data_00d5a020);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
