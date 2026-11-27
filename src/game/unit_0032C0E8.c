#include "types.h"

void **func_00105828(s32 *);
s32 func_0010ffc4(u8 *, s32 *, s32, s32);
s32 func_0032bf20(u8 *);
s32 func_0097e108(u8 *);
extern s32 data_00b4fa40;
extern s32 data_00b552b0;
extern s32 data_00d8af4c;
extern s32 data_00d8af6c;
extern s32 func_0032b9e0;

void func_0032c0e8(u8 *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b552b0;
    func_0032bf20(arg0);
    func_0010ffc4(arg0 + 0x64, &func_0032b9e0, 0x1C, 0x100);
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4fa40;
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x60));
    temp_r0 = func_00105828(&data_00d8af4c);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r5);
    (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
    temp_r4 = func_0097e108(arg0);
    temp_r0_2 = func_00105828(&data_00d8af6c);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
