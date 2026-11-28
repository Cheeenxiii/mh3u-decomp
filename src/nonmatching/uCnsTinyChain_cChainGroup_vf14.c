/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 init_002ecf1c(s32, s32, s32);
extern s32 data_00d8bcf0;

void uCnsTinyChain_cChainGroup_vf14(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 *temp_r4;
    s32 temp_r5;
    void **temp_r0;

    temp_r4 = &data_00d8bcf0;
    temp_r5 = 0x10;
    temp_r0 = MtDTI_allocator(temp_r4);
    temp_r0_2 = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x178, temp_r5, (*(s32 *)((u8 *)temp_r4 + 0x1C)));
    if (temp_r0_2 != 0) {
        init_002ecf1c(temp_r0_2, arg0, arg1);
    }
}
