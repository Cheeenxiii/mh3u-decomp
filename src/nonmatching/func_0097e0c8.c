/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00d89ee8;

void func_0097e0c8(u8 *arg0, s32 arg2) {
    void **temp_r0;
    u8 *r4;
    s32 zero;

    zero = 0;
    *(s32 *)arg0 = arg2;
    *(s16 *)(arg0 + 4) = zero;
    *(s16 *)(arg0 + 6) = zero;
    r4 = arg0;
    temp_r0 = MtDTI_allocator(&data_00d89ee8);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, r4);
}
