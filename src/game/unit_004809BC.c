#include "types.h"

void **func_00105828(s32 *);
s32 func_001f7e10();
extern s32 data_00b60b20;
extern s32 data_00d60ac0;

void func_004809bc(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0x4C)) = arg1;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b60b20;
    temp_r4 = func_001f7e10();
    temp_r0 = func_00105828(&data_00d60ac0);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
