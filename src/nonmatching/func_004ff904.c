/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010b828(void);

s32 func_004ff904(u8 *arg0, s32 arg1, s16 arg2) {
    s32 *temp_r0;
    s16 *temp_r1;
    s32 var_r0;

    var_r0 = func_0010b828();
    if (var_r0 != 0) {
        temp_r0 = (*(s32 **)((u8 *)((arg0 + ((*(u16 *)((u8 *)(arg0) + 0x131E)) * 4))) + 0x10A0));
        temp_r1 = (s16 *)((u8 *)temp_r0 + 4);
        temp_r1[arg1] = arg2;
        if (arg1 == 0) {
            *temp_r0 = *temp_r0 | 0x100;
        } else if (arg1 == 1) {
            *temp_r0 = *temp_r0 | 0x200;
        }
        var_r0 = 1;
    }
    return var_r0;
}
