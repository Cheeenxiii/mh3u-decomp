/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_002366f8(u32 *p);
extern s32 data_00b6f14c;
extern s32 rAIConditionTree_StateNode_DTI;

void rAIConditionTree_StateNode_createInstance(void) {
    void **temp_r0;
    u32 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&rAIConditionTree_StateNode_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x10, 0x10, (*(s32 *)((u8 *)(&rAIConditionTree_StateNode_DTI) + 0x1C))) != 0) {
        func_002366f8((u32 *)&temp_r0_2);
        temp_r0_2[1] = 0;
        temp_r0_2[2] = 0;
        temp_r0_2[0] = (u32)&data_00b6f14c;
        temp_r0_2[3] = 1;
    }
}
