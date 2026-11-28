/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_0032e374();
extern u8 *data_00c41b18;
extern s32 sQuestNpc_DTI;
extern s32 sQuestNpc_vftable;

void sQuestNpc_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&sQuestNpc_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x28, 0x10, (*(s32 *)((u8 *)(&sQuestNpc_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_0032e374();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &sQuestNpc_vftable;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x10)) = 1;
        data_00c41b18 = temp_r0_2;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x14)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x18)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x20)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x24)) = 0;
    }
}
