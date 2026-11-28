/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtNetUniqueId_dtor_002ca66c(u8 *);
void **MtDTI_allocator(s32 *);
extern s32 data_00d9863c;

void dtor_00947dec(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    s32 *temp_r1;

    *arg0 = arg1;
    temp_r4 = MtNetUniqueId_dtor_002ca66c((u8 *)arg0 + 0x10) - 0x10;
    temp_r1 = &data_00d9863c;
    temp_r0 = MtDTI_allocator(temp_r1);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
