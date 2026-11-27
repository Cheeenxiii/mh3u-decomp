#include "types.h"

void **func_00105828(s32 *);
extern s32 data_00d89e48;

void func_00295fac(s32 arg0) {
    void **temp_r0;

    temp_r0 = func_00105828(&data_00d89e48);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
