/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEachReverse(u8 *, s32 *, s32, s32);
s32 uInfiniteLight_dtor_003a2a14(s32 *);
extern s32 data_00d58558;
extern s32 func_003ea68c;

void uInfiniteLight_dtor(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg1;
    forEachReverse((u8 *)arg0 + 0xF0, &func_003ea68c, 0x18, 6);
    temp_r4 = uInfiniteLight_dtor_003a2a14(arg0);
    temp_r0 = MtDTI_allocator(&data_00d58558);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
