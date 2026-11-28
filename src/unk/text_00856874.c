#include "types.h"

s32 uEnemy_searchTarget(s32, s32, s32, s32);
s32 func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;

void func_00856874(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    u8 var_3;
    u8 var_a;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    var_3 = (*(u8 *)((u8 *)(temp_r0) + 3));
    var_a = (*(u8 *)((u8 *)(temp_r0) + 0xA));
    uEnemy_searchTarget(arg0, func_00a33b50(data_00c1bff8, var_3, var_a), arg1, arg2);
}
