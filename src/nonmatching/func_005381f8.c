/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00d60820;

void func_005381f8(s32 *arg0, s32 arg1) {
    void **temp_r0;

    *arg0 = arg1;
    temp_r0 = MtDTI_allocator(&data_00d60820);
    (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
