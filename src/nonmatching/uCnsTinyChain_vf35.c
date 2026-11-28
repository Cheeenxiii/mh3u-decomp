/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_002f3f48(s32, s32, s32);
extern s32 data_00d8bd10;

void uCnsTinyChain_vf35(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    void **temp_r0;
    s32 temp_r8;

    temp_r0 = MtDTI_allocator(&data_00d8bd10);
    temp_r8 = *(s32 *)((u8 *)(&data_00d8bd10) + 0x1C);
    temp_r0_2 = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x188, 0x10, temp_r8);
    if (temp_r0_2 != 0) {
        init_002f3f48(temp_r0_2, arg0, arg1);
    }
}
