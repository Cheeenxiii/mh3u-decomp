/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_001f36f0();
extern s32 data_00b53d58;
extern s32 uIDCockpitAxe_DTI;

void uIDCockpitAxe_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uIDCockpitAxe_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x220, 0x10, (*(s32 *)((u8 *)(&uIDCockpitAxe_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_001f36f0();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b53d58;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1F8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1FC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x200)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x204)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x208)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x20C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x210)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x214)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x218)) = 0;
    }
}
