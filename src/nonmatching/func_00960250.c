/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 sLtSound_DTI;

void func_00960250(u8 *arg0, u8 *arg1) {
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r4;

    temp_r4 = arg0;
    *(void **)(temp_r4 + 0) = arg1;
    (*(s32 (**)(u8 *, s32))(arg1 + 0x20))(arg0, 0);
    temp_r0 = *(void ***)(temp_r4 + 0x1C);
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0) + 0xC))(temp_r0);
        *(void ***)(temp_r4 + 0x1C) = NULL;
    }
    temp_r0_2 = MtDTI_allocator(&sLtSound_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, arg0);
}
