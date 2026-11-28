/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_002366f8(u32 *p);
extern s32 data_00b6f024;
extern s32 rAIConditionTree_OperationNode_DTI;

void rAIConditionTree_OperationNode_createInstance(void) {
    void **temp_r0;
    u32 *temp_r0_2;
    s32 *dti;

    dti = &rAIConditionTree_OperationNode_DTI;
    temp_r0 = MtDTI_allocator(dti);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x10, 0x10, dti[7]) != 0) {
        temp_r0_2 = (u32 *)func_002366f8;
        temp_r0_2[1] = 0;
        temp_r0_2[2] = 0;
        temp_r0_2[0] = (u32)&data_00b6f024;
        temp_r0_2[3] = 0;
    }
}
