/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_00537520();
extern s32 uIDResultCommon_DTI;
extern s32 uIDResultCommon_vftable;

void uIDResultCommon_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uIDResultCommon_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1F0, 0x10, (*(s32 *)((u8 *)(&uIDResultCommon_DTI) + 0x1C))) != 0) {
        temp_r0_2 = init_00537520();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1E8)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &uIDResultCommon_vftable;
    }
}
