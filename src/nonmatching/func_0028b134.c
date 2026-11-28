/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
s32 func_0022e4a8(u8 *, s32, s32);
s32 func_0022e490(void);
s32 forEach(s32, s32, s32, s32);
s32 func_0022d74c(s32, s32);
s32 forEachReverse(s32, s32, s32, s32);
extern s32 data_00d69b08;

s32 func_0028b134(u8 *arg0, s32 arg1, s32 arg3, s32 arg4, s32 arg5) {
    u8 sp400[0x118];
    u8 sp50c[0x400];
    s32 var_r2;
    s32 temp_r0;
    s32 var_r5;
    s32 temp_r7;
    s32 temp_r8;

    var_r2 = 0;
    if (arg5 == 0) {
        var_r2 = 2;
    }
    func_0022e4a8(sp400, arg1, var_r2);
    (*(s32 *)((u8 *)(arg0) + 0x104)) = 0;
    temp_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), (*(s32 *)((u8 *)(arg0) + 0x100)) * 8, 0x10);
    (*(s32 *)((u8 *)(arg0) + 0x108)) = temp_r0;
    rGUI_zeroMemory(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x100)) * 8);

    temp_r8 = (s32)sp50c;
    temp_r0 = func_0022e490();
    temp_r7 = *(s32 *)((u8 *)(&data_00d69b08) + 0x18);
    forEach(temp_r0, temp_r7, 0x14, 0x40);
    *(s32 *)((u8 *)(temp_r0) + 0x504) = -1;
    *(s32 *)((u8 *)(temp_r0) - 4) = (s32)arg0;
    *(s32 *)((u8 *)(temp_r0) + 0x500) = arg3;
    *(u8 *)((u8 *)(temp_r0) + 0x508) = (u8)arg4;

    var_r5 = 0;
    if (func_0022d74c(temp_r8, temp_r8) != 0) {
        var_r5 = *(s32 *)((u8 *)(sp50c) + 0x10c);
    }
    (*(s32 (**)(void **, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2c))((*(void ***)((u8 *)(&data_00d69b08) + 0x18)), *(s32 *)((u8 *)(arg0) + 0x108));
    forEachReverse(temp_r8, temp_r7, 0x14, 0x40);
    return var_r5;
}
