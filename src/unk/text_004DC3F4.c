#include "types.h"

s32 setFlags_00535d70(s32, s32, s32);
s32 func_00a2dd50(s32, s32, s32);

void func_004dc3f4(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_00a2dd50(arg0, 0x27, 1);
    if (temp_r0 != 0) {
        setFlags_00535d70(arg0, temp_r0, arg1);
    }
}
