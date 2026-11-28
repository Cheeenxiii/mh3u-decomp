/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_00a44024(s32);
s32 rAppResource_dtor_0097e104(u8 *);
extern s32 data_00cb9b90;
extern s32 rAppResource_DTI;

void rAppResource_destroy_003cb40c(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;
    void **temp_r0;
    void **temp_r0_2;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    if ((*(s32 *)((u8 *)(arg0) + 0x64)) != 0) {
        func_00a44024(*(s32 *)((u8 *)(arg0) + 0x64));
        (*(s32 *)((u8 *)(arg0) + 0x64)) = 0;
    }
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x60));
    if (temp_r5 != 0) {
        temp_r0 = MtDTI_allocator(&data_00cb9b90);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r5);
        (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
    }
    temp_r4 = rAppResource_dtor_0097e104(arg0);
    temp_r0_2 = MtDTI_allocator(&rAppResource_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
