#include "types.h"

void **func_00105828(s32 *);
s32 func_0032a418(s32 **);
extern s32 data_00b55244;
extern s32 data_00d93ab8;

void func_0032a604(s32 **arg0) {
    void **temp_r0;

    *arg0 = &data_00b55244;
    func_0032a418(arg0);
    temp_r0 = func_00105828(&data_00d93ab8);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
