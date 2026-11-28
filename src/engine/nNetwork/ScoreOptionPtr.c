#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 nNetwork_ScoreOptionPtr_DTI;

void nNetwork_ScoreOptionPtr_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nNetwork_ScoreOptionPtr_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}

void func_00944eb0(void)
{
}
