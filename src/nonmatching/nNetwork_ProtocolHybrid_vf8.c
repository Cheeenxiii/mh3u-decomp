/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00d69b08;

void nNetwork_ProtocolHybrid_vf8(s32 arg0, s32 arg1) {
    void **temp_r0;
    u8 *temp_r6;
    u8 *temp_r4;

    temp_r6 = (u8 *)arg0 + (arg1 * 4);
    temp_r0 = *(void ***)(temp_r6 + 0xC);
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        *(void ***)(temp_r6 + 0xC) = NULL;
    }
    temp_r4 = (u8 *)arg0 + (arg1 * 0xC);
    temp_r4 += 0x2C;
    if (*(s32 *)temp_r4 != 0) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x18))) + 0x2C))();
        *(s32 *)temp_r4 = 0;
        *(s32 *)(temp_r4 + 4) = 0;
        *(s16 *)(temp_r4 + 8) = 0;
    }
}
