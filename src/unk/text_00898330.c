#include "types.h"

s32 calcCeilDiv_0057b83c(s32 arg0, s32 arg1);
s32 func_009987ac(u8 *self, u8 *arg1);
s32 func_0099a0ec(s32 arg0);
extern void **data_00c406a0;
extern s32 data_00c43360;

s32 initStatus_00898330(s32 arg0, u8 *arg1) {
    s32 temp_r0;
    s32 var_r6;
    u8 *temp_r7;

    temp_r7 = (u8 *) (data_00c43360 + 0x18);
    temp_r0 = func_0099a0ec(data_00c43360);
    (*(s8 *)((u8 *)(arg1) + 0x306C)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x3067)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x3066)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x306E)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x306F)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x307A)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x3078)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x3072)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x3084)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x3070)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x3071)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x307C)) = -1;
    (*(s16 *)((u8 *)(arg1) + 0x3088)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x308A)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x3068)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x3073)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x3075)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x308C)) = (s32) (temp_r0 + 0x2BC);
    var_r6 = 0x18;
    if (func_009987ac((u8 *) data_00c43360, temp_r7) == 0) {
        (*(s32 *)((u8 *)(arg1) + 0x3090)) = 0;
    } else {
        var_r6 = 0x20;
        (*(s32 *)((u8 *)(arg1) + 0x3090)) = (s32) (temp_r0 + 0x31C);
    }
    (*(s8 *)((u8 *)(arg1) + 0x3074)) = (s8) calcCeilDiv_0057b83c(var_r6, 8);
    (*(s16 *)((u8 *)(arg1) + 0x307E)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x3080)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x3082)) = 0;
    return (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 5);
}
