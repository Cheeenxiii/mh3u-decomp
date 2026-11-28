/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 **init_001f56e4();
extern s32 uStageScheduler_DTI;
extern s32 uStageScheduler_vftable;

void uStageScheduler_createInstance(void) {
    void **temp_r0;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&uStageScheduler_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uStageScheduler_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x58, 0x10, temp_r3) != 0) {
        *init_001f56e4() = &uStageScheduler_vftable;
    }
}
