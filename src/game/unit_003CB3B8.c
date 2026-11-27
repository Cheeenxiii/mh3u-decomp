#include "types.h"

void **func_00105828(s32 *);
s32 func_00a44024();
extern s32 data_00cb9d50;

void func_003cb3b8(u8 *arg0) {
    s32 temp_r5;
    void **temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x64)) != 0) {
        func_00a44024();
        (*(s32 *)((u8 *)(arg0) + 0x64)) = 0;
    }
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x60));
    if (temp_r5 != 0) {
        temp_r0 = func_00105828(&data_00cb9d50);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r5);
        (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
    }
}
