/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00864db8();
extern s32 data_00b52a70;
extern s32 uUiMaskModel_DTI;

void uUiMaskModel_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = 0x10;
    temp_r5 = 0xC78;
    temp_r0 = MtDTI_allocator(&uUiMaskModel_DTI);
    temp_r6 = *(s32 *)((u8 *)(&uUiMaskModel_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, temp_r5, temp_r4, temp_r6) != 0) {
        temp_r0_2 = func_00864db8();
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC60)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0xC64)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC6C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC68)) = 0xE;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xFC)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b52a70;
        (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 1;
    }
}
