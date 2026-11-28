/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtArray_dtor_0087169c(u8 *);
void **MtDTI_allocator(s32 *);
extern s32 data_00d53938;

void destroy_00297620(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    u8 *base;

    *arg0 = arg1;
    base = (u8 *)arg0 + 0x78;
    temp_r4 = MtArray_dtor_0087169c((u8 *)MtArray_dtor_0087169c((u8 *)MtArray_dtor_0087169c((u8 *)MtArray_dtor_0087169c(base) - 0x40) - 0x14) - 0x14) - 0x10;
    temp_r0 = MtDTI_allocator((s32 *)data_00d53938);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
