/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010b828(void);
s32 func_00500230(s32 *, s8);
extern s32 data_00d8fe98;

void func_004ff2dc(u8 *arg0, s8 arg1) {
    s8 tmp;

    if (func_0010b828() != 0) {
        tmp = arg1;
        (*(s8 *)((u8 *)(arg0) + 2)) = tmp;
        func_00500230(&data_00d8fe98, tmp);
    }
}
