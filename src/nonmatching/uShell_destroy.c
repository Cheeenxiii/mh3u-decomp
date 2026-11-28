/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uShell_dtor_0086f2c4();
extern s32 uShell050_DTI;

void uShell_destroy(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg2;
    *arg1 -= 1;
    temp_r4 = uShell_dtor_0086f2c4();
    temp_r0 = MtDTI_allocator(&uShell050_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
