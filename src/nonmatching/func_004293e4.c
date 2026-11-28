/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_00105828(s32 *);
s32 func_0010ffc4(u8 *, s32 *, s32, s32);
void uMultiFilter_dtor_008a3060(s32 **);
extern s32 data_00d8bd30;
extern s32 func_004293dc;

void func_004293e4(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg1;
    func_0010ffc4((u8 *)arg0 + 0xE0, &func_004293dc, 0x30, 0x10);
    uMultiFilter_dtor_008a3060(&arg0);
    temp_r4 = arg1;
    temp_r0 = func_00105828(&data_00d8bd30);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
