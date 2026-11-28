#include "types.h"

s32 setFlags_00535d70(u8 *, s32 *, s32);

void func_009a3c58(u8 *arg0) {
    s32 *var_r1;

    if ((*(s32 *)((u8 *)(arg0) + 0x17C)) == 0xD) {
        var_r1 = (*(s32 **)((u8 *)(arg0) + 0xF8));
        if (var_r1 != NULL) {
            var_r1 = (s32 *)*var_r1;
        }
        setFlags_00535d70(arg0, var_r1, 0);
    }
}
