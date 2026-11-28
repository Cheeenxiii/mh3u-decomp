/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 callDeleteFunc();
s32 update_004ef78c(u8 *);
s32 func_004efedc(s32);
extern s32 data_00b70c84;

s32 func_004efc90(u8 *arg0) {
    s32 temp_r2;
    s32 var_r1;
    s32 *temp_r4;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b70c84;
    update_004ef78c(arg0);
    temp_r4 = (s32 *)(arg0 + 0x38);
    var_r1 = 1;
    temp_r2 = temp_r4[1] - *temp_r4;
    if ((s32) ((temp_r2 >> 2) + 1) > 1) {
        do {
            var_r1 += 1;
        } while ((s32) ((temp_r2 >> 2) + 1) > var_r1);
    }
    callDeleteFunc();
    return func_004efedc((s32)((u8 *)temp_r4 - 0x34)) - 4;
}
