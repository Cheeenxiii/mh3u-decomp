#include "types.h"

void **func_00105828(s32 *);
extern s32 data_00d94198;

void func_00566028(s32 arg0) {
    void **temp_r0;

    temp_r0 = func_00105828(&data_00d94198);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
