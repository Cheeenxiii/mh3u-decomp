#include "types.h"

s32 func_00630f38(s32, s32);
extern s32 data_00c409d0;
void func_0099da64(u8 *arg0, s32 arg1, s32 arg2);
extern u8 *data_00c43360;

s32 func_00898460(void) {
    s32 var_r0;

    var_r0 = func_00630f38(data_00c409d0, 0);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

void func_00898484(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r4 = data_00c43360 + 0x5400 + 0x318;
    temp_r5 = data_00c43360 + 0x18;
    func_0099da64(data_00c43360, 0x24, (s32) (u16) ((*(u16 *)((u8 *)(temp_r4) + 0xB6)) + (*(u16 *)((u8 *)(temp_r4) + 0xB8)) + (*(u16 *)((u8 *)(temp_r4) + 0xBA))));
    func_0099da64(data_00c43360, 0x31, (s32) (*(u16 *)((u8 *)(temp_r5) + 0x5808)));
    (*(u16 *)((u8 *)(temp_r4) + 0xB6)) = 0U;
    (*(u16 *)((u8 *)(temp_r4) + 0xB8)) = 0U;
    (*(u16 *)((u8 *)(temp_r4) + 0xBA)) = 0U;
    (*(u16 *)((u8 *)(temp_r5) + 0x5808)) = 0U;
}
