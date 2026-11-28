/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initNetBuffer */

#include "types.h"

s32 MtNetObject_vf10(u8 *, s32, s32, s32);
u8 *func_002ca42c(void *, s32);
u8 *func_005060f0(u8 *);
s32 func_00506174(s32, s32);
s32 rGUI_zeroMemory(u8 *, s32);
void func_007e88(u8 *, s32);
extern s32 data_00b4f908;
extern s32 data_00d69b08;

u8 *initNetBuffer(void *param_1, s32 param_2) {
    s32 zero = 0;
    s32 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r0 = func_002ca42c(param_1, param_2);
    *(s32 **)temp_r0 = &data_00b4f908;
    *(void **)(temp_r0 + 0x24) = (u8 *)&data_00b4f908 + 0x6C;

    temp_r0_2 = func_005060f0(temp_r0 + 0x8C);
    *(s8 *)(temp_r0_2 - 0xB) = 0;
    *(s32 *)(temp_r0_2 - 8) = 0;
    *(s8 *)(temp_r0_2 - 4) = 0;
    *(s8 *)(temp_r0_2 - 3) = 0;
    temp_r4 = temp_r0_2 - 0x8C;
    *(s8 *)(temp_r0_2 - 2) = 0;

    temp_r0_3 = (*(s32 (**)(void **, s32, s32))
        ((u8 *)*(*(void ***)((u8 *)&data_00d69b08 + 0x14)) + 0x20))
        (*(void ***)((u8 *)&data_00d69b08 + 0x14), 0x1000, 0x10);

    *(s32 *)(temp_r4 + 0x9C) = temp_r0_3;
    if (func_00506174(temp_r0_3, 0x1000) < 0) {
        MtNetObject_vf10(temp_r4, 0x800A0012, 0, 0xDBC03);
    }

    rGUI_zeroMemory(temp_r4 + 0xA0, 0x400);
    func_007e88(temp_r4 + 0x4D9, 0x100);
    *(s32 *)(temp_r4 + 0x5DC) = zero;
    *(s32 *)(temp_r4 + 0x5E0) = zero;

    return temp_r4;
}
