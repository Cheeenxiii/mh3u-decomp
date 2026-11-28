/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_0086f18c();
extern s32 data_00b6a6f4;
extern u8 *data_00c42538;
extern s32 uShell012_DTI;

void uShell012_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&uShell012_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uShell012_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x430, 0x10, temp_r3) != 0) {
        temp_r0_2 = func_0086f18c();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x42C)) = -1;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6a6f4;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x424)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x3E0));
        (*(s32 *)((u8 *)(temp_r0_2) + 0x428)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x468));
    }
}
