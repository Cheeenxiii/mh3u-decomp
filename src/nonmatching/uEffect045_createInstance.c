/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00264fc4();
extern s32 data_00b4e738;
extern s32 uEffect045_DTI;

void uEffect045_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uEffect045_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xD8, 0x10, (*(s32 *)((u8 *)(&uEffect045_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_00264fc4();
        (*(s32 *)((u8 *)(temp_r0_2) + 0xD0)) = (s32) (temp_r0_2 + 0xB0);
        (*(s32 *)((u8 *)(temp_r0_2) + 0xB0)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b4e738;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xB4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xB8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xBC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC0)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xCC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xAC)) = 0x2D;
    }
}
