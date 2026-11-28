/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_0057a1d0();
extern s32 data_00b7344c;
extern s32 nDraw_DMABuffer_DTI;

void nDraw_DMABuffer_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&nDraw_DMABuffer_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x30, 0x10, (*(s32 *)((u8 *)(&nDraw_DMABuffer_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_0057a1d0();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b7344c;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x10)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x11)) = 1;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x14)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x18)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x20)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x24)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x28)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x2C)) = 0;
    }
}
