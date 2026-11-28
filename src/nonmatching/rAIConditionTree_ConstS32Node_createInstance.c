/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_002366f8(u32 *p);
extern s32 data_00b6ee30;
extern s32 rAIConditionTree_ConstS32Node_DTI;

void rAIConditionTree_ConstS32Node_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r5;
    s32 temp_r4;

    temp_r5 = 0x14;
    temp_r4 = 0x10;
    temp_r0 = MtDTI_allocator(&rAIConditionTree_ConstS32Node_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, temp_r5, temp_r4, (*(s32 *)((u8 *)(&rAIConditionTree_ConstS32Node_DTI) + 0x1C))) != 0) {
        func_002366f8((u32 *)&temp_r0_2);
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6ee30;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x10)) = 0;
    }
}
