/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00a44074(s32);
extern s32 data_00d69b08;

void func_0028306c(u8 *arg0, s32 arg1) {
    void **temp_r2;
    void **temp_r0;
    s32 temp_r1;

    *(s32 *)(arg0 + 0) = arg1;
    temp_r2 = *(void ***)((u8 *)(&data_00d69b08) + 0x18);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r2) + 0x2C))(temp_r2, *(s32 *)(arg0 + 8));
    temp_r0 = *(void ***)(arg0 + 4);
    temp_r1 = *(s32 *)(arg0 + 0xC);
    temp_r1 = temp_r1 - *(s32 *)((arg0 + 0xC) + 4);
    (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x4C))(temp_r0, temp_r1, 1);
    func_00a44074((s32)arg0);
}
