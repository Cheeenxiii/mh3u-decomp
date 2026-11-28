/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uStageScheduler_dtor();
extern s8 data_00c9f1d0;
extern s32 uHarborGong_DTI;

void uStageScheduler_dtor_002726e4(s32 *arg0, s32 arg2) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg2;
    data_00c9f1d0 = 0;
    temp_r4 = uStageScheduler_dtor();
    temp_r0 = MtDTI_allocator(&uHarborGong_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
