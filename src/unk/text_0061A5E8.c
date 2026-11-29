#include "types.h"

s32 findIndex_00998874(u8 *self, s32 arg1, u8 *arg2, s32 arg3);
s32 func_0099a0f8(u8 *self, s32 arg1);
u8 * func_0099a108(u8 *self, u8 *arg1, s32 arg2);
s32 func_0099a118(u8 *self, s32 arg1, s32 arg2);
void func_0099c280();
extern u8 *data_00c43360;

void calcTextWidth_0061a5e8(s32 arg0, u8 *arg1) {
    s16 temp_r0_2;
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r5;

    if ((*(u8 *)((u8 *)(arg1) + 5)) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    temp_r0 = func_0099a118(data_00c43360, (s32) (data_00c43360 + 0x18), (s32) (*(s16 *)((u8 *)(arg1) + 0x24)));
    func_0099c280((s32) data_00c43360, (s32) (data_00c43360 + 0x18), temp_r0, (s32) (*(s16 *)((u8 *)(arg1) + 0x22)), /* extra? */ var_r5, /* extra? */ 1);
    func_0099c280((s32) data_00c43360, (s32) (data_00c43360 + 0x18), temp_r0, (s32) (s16) (0 - (u16) (*(s16 *)((u8 *)(arg1) + 0x22))), /* extra? */ (s32) (*(u8 *)((u8 *)(arg1) + 5)), /* extra? */ 1);
    temp_r7 = func_0099a0f8(data_00c43360, var_r5);
    temp_r0_2 = (s16) (s16) findIndex_00998874(data_00c43360, temp_r0, func_0099a108(data_00c43360, data_00c43360 + 0x18, var_r5), temp_r7);
    (*(s16 *)((u8 *)(arg1) + 0x24)) = temp_r0_2;
    (*(s8 *)((u8 *)(arg1) + 0x1A)) = (s8) ((s32) (temp_r0_2 + ((u32) (temp_r0_2 >> 0x1F) >> 0x1D)) >> 3);
}
