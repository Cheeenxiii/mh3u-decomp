/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00105320(u8 *, s32, s32 *, s32);
extern s32 data_00b34594;
extern s32 data_00d6c578;

void func_00102ffc(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *)&data_00d6c578 + (arg0 << 6);
    func_00105320(temp_r0, 0x40, &data_00b34594, arg1);
    (*(s8 *)(temp_r0 + 0x3F)) = 0;
}
