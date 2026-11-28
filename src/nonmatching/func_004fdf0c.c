/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b711fc;

void func_004fdf0c(u8 *arg0, s32 arg1, s32 arg2) {
    (*(s32 **)arg0) = &data_00b711fc;
    (*(s32 *)(arg0 + 4)) = arg1;
    if (arg1 != 0) {
        if (arg2 == 0) {
            arg2 = arg1 + 0xC;
        }
    }
    (*(s32 *)(arg0 + 8)) = arg2;
}
