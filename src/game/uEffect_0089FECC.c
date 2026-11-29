#include "types.h"

extern s32 data_00d69498;

void func_0089fecc(u8 *self) {
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r1 = (*(void **)((u8 *)(self) + 0x1F4));
    temp_r1_2 = temp_r1 + 0xD0;
    (*(s32 *)((u8 *)(temp_r1) + 0xD0)) = (s32) (*(s32 *)((u8 *)(&data_00d69498) + 0));
    (*(s32 *)((u8 *)(temp_r1_2) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00d69498) + 4));
    (*(s32 *)((u8 *)(temp_r1_2) + 8)) = (s32) (*(s32 *)((u8 *)(&data_00d69498) + 8));
    (*(f32 *)((u8 *)(temp_r1_2) + 0xC)) = 0.0f;
    (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(self) + 0x1F0))) + 0x30))((*(void ***)((u8 *)(self) + 0x1F0)));
}
