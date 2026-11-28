/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c003b0;
extern void **data_00c406a0;

void func_00605b08(void) {
    s32 temp_r0;
    s32 var_r4;
    u8 *temp_r5;
    s32 n;

    n = 0x7A;
    var_r4 = 0;
    do {
        temp_r5 = (u8 *)&data_00c003b0 + (var_r4 * 0x2C);
        (*(s32 *)((u8 *)(temp_r5) + 0x24)) = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0xA1, var_r4);
        temp_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0xA2, var_r4);
        var_r4 += 1;
        (*(s32 *)((u8 *)(temp_r5) + 0x28)) = temp_r0;
    } while (var_r4 < n);
}
