#include "types.h"

void **func_00105828(s32 *);
s32 func_0087cf4c(s32 **);
extern s32 data_00b754e8;
extern s32 data_00d8b108;

void func_0087d078(s32 **arg0) {
    void **temp_r0;

    *arg0 = &data_00b754e8;
    func_0087cf4c(arg0);
    temp_r0 = func_00105828(&data_00d8b108);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
