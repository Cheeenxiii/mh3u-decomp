/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtThread_vf0();
void **MtDTI_allocator(s32 *);
extern s32 data_00cbf770;

void func_00520d88(u8 *arg0, s32 arg2) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg2;
    (*(s8 *)((u8 *)(arg0) + 0x7D)) = 1;
    temp_r4 = MtThread_vf0();
    temp_r0 = MtDTI_allocator(&data_00cbf770);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
