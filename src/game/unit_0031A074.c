#include "types.h"

void **func_00105828(s32 *);
s32 func_00319e78(s32 **);
extern s32 data_00b54f5c;
extern s32 data_00d6d8f0;

void func_0031a074(s32 **arg0) {
    void **temp_r0;

    *arg0 = &data_00b54f5c;
    func_00319e78(arg0);
    temp_r0 = func_00105828(&data_00d6d8f0);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
