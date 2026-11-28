/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c17a08;

void func_00457dcc(void **arg0, s32 arg1) {
    s32 sp0;
    s32 (*var_ip)(s32 *, s32, s32 *, s32);
    s32 *temp_r0_3;
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = *arg0;
    sp0 = arg1;
    temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 0x13C));
    var_ip = (*(s32 (**)(s32 *, s32, s32 *, s32))((u8 *)(data_00c17a08) + 0x138));
    temp_r0_3 = (s32 *)((*(s32 *)((u8 *)(temp_r0) + 0x134)) + (temp_r0_2 >> 1));
    if (temp_r0_2 & 1) {
        var_ip = *(s32 (**)(s32 *, s32, s32 *, s32))((u8 *)temp_r0_3 + (s32)var_ip);
    }
    var_ip(temp_r0_3, 0xD, &sp0, 4);
}
