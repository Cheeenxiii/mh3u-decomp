/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 decRefCount();
s32 rAIConditionTreeNode_dtor_0044d944(u8 *);
extern s32 data_00b6f094;
extern void **data_00ca8780;
extern s32 data_00d948d8;

void rAIConditionTree_ConstStringNode_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6f094;
    if (((*(s32 *)((u8 *)(arg0) + 0xC)) != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, (*(s32 *)((u8 *)(arg0) + 0xC)));
    }
    temp_r4 = rAIConditionTreeNode_dtor_0044d944(arg0);
    temp_r0 = MtDTI_allocator(&data_00d948d8);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
