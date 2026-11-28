/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32, s32);
void **MtDTI_allocator(s32 *);
void release_0051bff0(u8 *);
extern s32 MtArray_DTI;
extern s32 data_00b67cf0;
extern s32 data_00b714b8;

void init_0051c180(u8 *arg0) {
    s32 temp_r0_2;
    void **temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r4 = arg0 + 8;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b714b8;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0x14;
    (*(s32 **)((u8 *)(arg0) + 8)) = &data_00b67cf0;
    (*(s32 *)((u8 *)(temp_r4) + 4)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x14)) = 0;
    temp_r0 = MtDTI_allocator(&MtArray_DTI);
    temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, 0x50, 0x10);
    (*(s32 *)((u8 *)(temp_r4) + 0x10)) = temp_r0_2;
    rGUI_zeroMemory(temp_r0_2, 0x50);
    temp_r5 = arg0 + 0x1c;
    (*(s32 **)((u8 *)(arg0) + 0x1c)) = &data_00b714b8;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0x14;
    (*(s32 **)((u8 *)(arg0) + 0x1c)) = &data_00b67cf0;
    (*(s32 *)((u8 *)(temp_r5) + 4)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x28)) = 0;
    temp_r0 = MtDTI_allocator(&MtArray_DTI);
    temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, 0x50, 0x10);
    (*(s32 *)((u8 *)(temp_r5) + 0x10)) = temp_r0_2;
    rGUI_zeroMemory(temp_r0_2, 0x50);
    temp_r5 = arg0 + 0x30;
    (*(s32 **)((u8 *)(arg0) + 0x30)) = &data_00b714b8;
    (*(s32 *)((u8 *)(arg0) + 0x38)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x3c)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x40)) = 0;
    rGUI_zeroMemory((s32)(arg0 + 0x44), 0x10);
    release_0051bff0(arg0);
}
