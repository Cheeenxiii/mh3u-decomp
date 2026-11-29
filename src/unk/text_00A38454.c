#include "types.h"
#include "ptr.h"

void copyWideString(s32 arg0, s32 arg1, s32 arg2);
s16 *func_00a38454(u8 *arg0, s16 *arg1, s32 arg2) {
    s32 temp_r1;

    if (arg1 == NULL) {
        return arg1;
    }
    temp_r1 = LD(s32, arg0, 0xC);
    if (temp_r1 == 0) {
        *arg1 = 0;
    } else {
        copyWideString((s32) arg1, temp_r1, arg2);
    }
    return (s16 *)1;
}
