/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEachReverse(u8 *, s32 *, s32, s32);
extern s32 data_00d8c230;
extern s32 func_003e2964;

void func_003e2e3c(s32 *arg0, s32 arg1) {
    void **temp_r0;
    s32 *p;

    p = arg0;
    *p = arg1;
    p = (s32 *)((u8 *)p + 0x38);
    forEachReverse((u8 *)p, &func_003e2964, 0x18, 0x20);
    temp_r0 = MtDTI_allocator(&data_00d8c230);
    (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
