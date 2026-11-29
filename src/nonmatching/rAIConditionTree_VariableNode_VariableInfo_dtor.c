/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 decRefCount(u8 *arg0);
extern s32 data_00b6ef10;
extern P(void *) data_00ca8780;
extern u8 rAIConditionTree_VariableNode_VariableInfo_DTI;

typedef s32 VFnB(void **, u8 *);
typedef s32 VFnB_2(u8 *, u8 *);
void rAIConditionTree_VariableNode_VariableInfo_dtor(u8 *self) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    LDP(s32, self, 0) = &data_00b6ef10;
    temp_r0 = LDP(u8, self, 8);
    if ((temp_r0 != NULL) && (decRefCount(temp_r0) == 0)) {
        VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, LDP(u8, self, 8));
    }
    temp_r0_2 = LDP(u8, self, 4);
    if ((temp_r0_2 != NULL) && (decRefCount(temp_r0_2) == 0)) {
        VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, LDP(u8, self, 4));
    }
    temp_r0_3 = MtDTI_allocator(&rAIConditionTree_VariableNode_VariableInfo_DTI);
    VCALL(temp_r0_3, 0xB, VFnB_2)(temp_r0_3, self);
}
