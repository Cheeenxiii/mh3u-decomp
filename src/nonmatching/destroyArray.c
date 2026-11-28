/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtArray_dtor_0087169c(u8 *);
void **MtDTI_allocator(s32 *);
extern s32 data_00d94bf8;

void destroyArray(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    s32 *ptr;

    *arg0++ = arg1;
    temp_r4 = MtArray_dtor_0087169c((u8 *)arg0) - 4;
    ptr = &data_00d94bf8;
    temp_r0 = MtDTI_allocator(ptr);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
