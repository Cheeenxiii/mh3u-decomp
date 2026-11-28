/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEachReverse(u8 *, s32 *, s32);
extern s32 data_00b75894;
extern s32 data_00d94718;
extern s32 func_00944eb0;

void nNetwork_UpdaterPtr_dtor(s32 **arg0) {
    void **temp_r0;
    s32 *temp_r1;
    s32 temp_r2;

    *arg0 = &data_00b75894;
    forEachReverse((u8 *)arg0 + 0x20, &func_00944eb0, 8);
    temp_r0 = MtDTI_allocator(&data_00d94718);
    temp_r1 = *temp_r0;
    temp_r2 = *(s32 *)((u8 *)temp_r1 + 0x2C);
    (*(s32 (**)(void **, s32 **))temp_r2)(temp_r0, arg0);
}
