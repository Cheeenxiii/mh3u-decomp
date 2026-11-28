/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b76e90;
extern s32 sLtSound_DTI;

void release_0096cda4(u8 *arg0, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r1;

    temp_r1 = arg0 + 0x5C;
    *(s32 *)temp_r1 = arg1;
    *(s32 *)(temp_r1 + 0xC) = -1;
    *(s32 **)arg0 = &data_00b76e90;
    (*(s32 (**)(u8 *, s32))((u8 *)(&data_00b76e90) + 0x20))(arg0, 0);
    temp_r0 = *(void ***)(arg0 + 0x1C);
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0xC))();
        *(void ***)(arg0 + 0x1C) = NULL;
    }
    temp_r0_2 = MtDTI_allocator(&sLtSound_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
