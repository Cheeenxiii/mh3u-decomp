#include "types.h"

f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void **MtDTI_allocator(s32 *);
extern s32 sLtSound_DTI;

void func_00971340(u8 *self) {
    rGUI_zeroMemory((*(s32 *)((u8 *)(self) + 0x44)), (*(s32 *)((u8 *)(self) + 0x34)) * 4);
    rGUI_zeroMemory((*(s32 *)((u8 *)(self) + 0x4C)), (*(s32 *)((u8 *)(self) + 0x38)) * 4);
    rGUI_zeroMemory((*(s32 *)((u8 *)(self) + 0x50)), (*(s32 *)((u8 *)(self) + 0x38)) * 4);
    rGUI_zeroMemory((*(s32 *)((u8 *)((self + 0x3C)) + 0x2C)), (*(s32 *)((u8 *)(self) + 0x3C)) * 4);
}

void func_0097138c(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    temp_r0 = MtDTI_allocator(&sLtSound_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x44)));
    temp_r0_2 = MtDTI_allocator(&sLtSound_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 0x4C)));
    temp_r0_3 = MtDTI_allocator(&sLtSound_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, (*(s32 *)((u8 *)(arg0) + 0x50)));
    temp_r0_4 = MtDTI_allocator(&sLtSound_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_4) + 0x2C))(temp_r0_4, (*(s32 *)((u8 *)(arg0) + 0x68)));
    (*(s32 *)((u8 *)(arg0) + 0x44)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x4C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x50)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x68)) = 0;
}
